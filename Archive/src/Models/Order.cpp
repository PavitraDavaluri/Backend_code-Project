#include "Order.h"

Order::Order(int orderID, const string& userId, float subtotal, float discount, float deliveryCharge, float total, const string& status)
    : orderID(orderID), userId(userId), subtotal(subtotal), discount(discount),
      deliveryCharge(deliveryCharge), total(total), status(status) {
    orderDate = time(nullptr);
}

int Order::getOrderID() const { return orderID; }
const string& Order::getUserId() const { return userId; }
time_t Order::getOrderDate() const { return orderDate; }
float Order::getTotal() const { return total; }
const string& Order::getStatus() const { return status; }
const vector<int>& Order::getOrderItemIDs() const { return orderItemIDs; }

void Order::setStatus(const string& s) { status = s; }
void Order::addOrderItemID(int id) { orderItemIDs.push_back(id); }
