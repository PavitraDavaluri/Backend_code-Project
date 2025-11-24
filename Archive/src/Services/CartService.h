#ifndef CARTSERVICE_H
#define CARTSERVICE_H

#include <map>
#include <vector>
#include <string>
#include "../models/ShoppingCart.h"
#include "../models/CartItem.h"
#include "../models/Product.h"
#include "../models/Inventory.h"
#include "ProductService.h"

using namespace std;

class CartService {
private:
    map<string, ShoppingCart> carts; // key: userId
    int nextCartID = 1;
    int nextCartItemID = 1;
    ProductService* productService;

public:
    CartService(ProductService* ps);
    ShoppingCart* getOrCreateCart(const string& userId);
    void addItem(const string& userId, int productID, int quantity, const string& size);
    void removeItem(const string& userId, int cartItemID);
    void calculateTotals(const string& userId);
    void clearCart(const string& userId);
    const ShoppingCart* viewCart(const string& userId);
};

#endif // CARTSERVICE_H
