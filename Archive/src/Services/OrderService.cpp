#include "OrderService.h"
#include <iostream>

OrderService::OrderService(ProductService* ps, CartService* cs, PaymentService* pay)
    : productService(ps), cartService(cs), paymentService(pay) {}

int OrderService::placeOrder(const string& userId, const string& deliveryAddress, const string& deliveryType) {
    const ShoppingCart* cart = cartService->viewCart(userId);
    if (!cart || cart->getItems().empty()) { cout << "Cart empty. Cannot place order.\n"; return 0; }

    int orderID = nextOrderID++;
    float subtotal = 0.0f;
    for (const auto& ci : cart->getItems()) subtotal += ci.getFinalPrice();
    float deliveryCharge = (deliveryType == "Express") ? 50.0f : 10.0f;
    float total = subtotal + deliveryCharge;

    Order newOrder(orderID, userId, subtotal, 0.0f, deliveryCharge, total, "Pending Payment");

    // create order items and finalize inventory
    for (const auto& ci : cart->getItems()) {
        int oiID = nextOrderItemID++;
        OrderItem oi(oiID, orderID, ci.getProductID(), ci.getQuantity(), ci.getFinalPrice()/ci.getQuantity());
        orderItems[oiID] = oi;
        newOrder.addOrderItemID(oiID);

        // finalize reserved stock
        Inventory* inv = productService->getInventory(ci.getProductID());
        if (inv) inv->finalizeSale(ci.getQuantity());
    }

    orders[orderID] = newOrder;

    // simulate payment
    int paymentID = paymentService->createPayment(orderID, total, "Card");
    if (paymentID == 0) {
        cout << "Payment failed.\n";
        return 0;
    }

    orders[orderID].setStatus("Processing");

    // clear the cart
    // note: cart items already had reserved stock removed in finalizeSale
    ShoppingCart* mutableCart = const_cast<ShoppingCart*>(cart);
    mutableCart->clearItems();

    cout << "Order placed: #" << orderID << " Total: Rs " << total << "\n";
    return orderID;
}

Order* OrderService::getOrder(int orderID) {
    if (orders.count(orderID)) return &orders.at(orderID);
    return nullptr;
}

vector<Order> OrderService::getOrdersByUser(const string& userId) {
    vector<Order> out;
    for (auto &p : orders) if (p.second.getUserId() == userId) out.push_back(p.second);
    return out;
}

bool OrderService::cancelOrder(int orderID) {
    if (!orders.count(orderID)) return false;
    Order& ord = orders[orderID];
    if (ord.getStatus() == "Processing" || ord.getStatus() == "Shipped") { cout << "Cannot cancel.\n"; return false; }
    ord.setStatus("Cancelled");
    return true;
}
