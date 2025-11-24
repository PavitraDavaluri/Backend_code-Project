#include "ShoppingCart.h"
#include <algorithm>

ShoppingCart::ShoppingCart(int cartID, const string& userId)
    : cartID(cartID), userId(userId) {}

int ShoppingCart::getCartID() const { return cartID; }
const string& ShoppingCart::getUserId() const { return userId; }
const vector<CartItem>& ShoppingCart::getItems() const { return items; }
vector<CartItem>& ShoppingCart::getItemsRef() { return items; }

void ShoppingCart::addItem(const CartItem& item) { items.push_back(item); }

void ShoppingCart::removeItemById(int cartItemID) {
    items.erase(remove_if(items.begin(), items.end(),
        [&](const CartItem& it){ return it.getCartItemID() == cartItemID; }), items.end());
}

void ShoppingCart::clearItems() { items.clear(); }

float ShoppingCart::getSubtotal() const {
    float s = 0.0f;
    for (const auto& it : items) s += it.getFinalPrice();
    return s;
}
