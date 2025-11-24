#include "CartService.h"
#include <iostream>

CartService::CartService(ProductService* ps) : productService(ps) {}

ShoppingCart* CartService::getOrCreateCart(const string& userId) {
    if (!carts.count(userId)) {
        carts[userId] = ShoppingCart(nextCartID++, userId);
    }
    return &carts.at(userId);
}

void CartService::addItem(const string& userId, int productID, int quantity, const string& size) {
    Product* prod = productService->getProduct(productID);
    Inventory* inv = productService->getInventory(productID);
    if (!prod || !inv) { cout << "Product not found.\n"; return; }
    if (inv->getAvailability() < quantity) { cout << "Insufficient stock.\n"; return; }

    int itemID = nextCartItemID++;
    float price = prod->getBasePrice() * (float)quantity;
    CartItem item(itemID, productID, quantity, size, price);
    ShoppingCart* cart = getOrCreateCart(userId);
    cart->addItem(item);

    // reserve stock
    inv->reserveStock(quantity);

    cout << "Added to cart: " << prod->getName() << " x" << quantity << " (ItemID: " << itemID << ")\n";
}

void CartService::removeItem(const string& userId, int cartItemID) {
    if (!carts.count(userId)) { cout << "No cart.\n"; return; }
    ShoppingCart& cart = carts.at(userId);
    // find item to restore stock
    for (auto& it : cart.getItemsRef()) {
        if (it.getCartItemID() == cartItemID) {
            Inventory* inv = productService->getInventory(it.getProductID());
            if (inv) inv->releaseStock(it.getQuantity());
            break;
        }
    }
    cart.removeItemById(cartItemID);
    cout << "Removed item " << cartItemID << " from cart.\n";
}

void CartService::calculateTotals(const string& userId) {
    if (!carts.count(userId)) return;
    ShoppingCart& cart = carts.at(userId);
    // simplistic: finalPrice already set on item creation; we could recalc discounts here
    float subtotal = 0.0f;
    for (auto& it : cart.getItemsRef()) subtotal += it.getFinalPrice();
    cout << "Cart subtotal for user " << userId << ": Rs " << subtotal << "\n";
}

void CartService::clearCart(const string& userId) {
    if (!carts.count(userId)) return;
    // release reserved stock
    ShoppingCart& cart = carts.at(userId);
    for (auto& it : cart.getItemsRef()) {
        Inventory* inv = productService->getInventory(it.getProductID());
        if (inv) {
            inv->releaseStock(it.getQuantity());
            inv->updateStock(it.getQuantity()); // put back
        }
    }
    cart.clearItems();
}

const ShoppingCart* CartService::viewCart(const string& userId) {
    if (!carts.count(userId)) return nullptr;
    return &carts.at(userId);
}
