#include "OrderItem.h"

OrderItem::OrderItem(int id, int orderID, int productID, int quantity, float unitPrice)
    : orderItemID(id), orderID(orderID), productID(productID), quantity(quantity), unitPrice(unitPrice) {}

int OrderItem::getOrderItemID() const { return orderItemID; }
int OrderItem::getOrderID() const { return orderID; }
int OrderItem::getProductID() const { return productID; }
int OrderItem::getQuantity() const { return quantity; }
float OrderItem::getUnitPrice() const { return unitPrice; }
