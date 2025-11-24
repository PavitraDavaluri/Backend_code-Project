#ifndef ORDERSERVICE_H
#define ORDERSERVICE_H

#include <map>
#include <vector>
#include <string>
#include "ProductService.h"
#include "../models/Order.h"
#include "../models/OrderItem.h"
#include "../models/ShoppingCart.h"
#include "../models/CartItem.h"
#include "CartService.h"
#include "PaymentService.h"

using namespace std;

class OrderService {
private:
    map<int, Order> orders;
    map<int, OrderItem> orderItems;
    int nextOrderID = 10001;
    int nextOrderItemID = 1;

    ProductService* productService;
    CartService* cartService;
    PaymentService* paymentService;

public:
    OrderService(ProductService* ps, CartService* cs, PaymentService* pay);
    int placeOrder(const string& userId, const string& deliveryAddress, const string& deliveryType);
    Order* getOrder(int orderID);
    vector<Order> getOrdersByUser(const string& userId);
    bool cancelOrder(int orderID);
};

#endif // ORDERSERVICE_H
