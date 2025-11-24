#include "CartItem.h"

CartItem::CartItem(int id, int productID, int quantity, const string& size, float finalPrice)
    : cartItemID(id), productID(productID), quantity(quantity), size(size), finalPrice(finalPrice) {}

int CartItem::getCartItemID() const { return cartItemID; }
int CartItem::getProductID() const { return productID; }
int CartItem::getQuantity() const { return quantity; }
const string& CartItem::getSize() const { return size; }
float CartItem::getFinalPrice() const { return finalPrice; }

void CartItem::setQuantity(int q) { quantity = q; }
void CartItem::setFinalPrice(float p) { finalPrice = p; }
