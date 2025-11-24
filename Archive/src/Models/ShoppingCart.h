#ifndef SHOPPINGCART_H
#define SHOPPINGCART_H

#include <vector>
#include "CartItem.h"

using namespace std;

class ShoppingCart {
private:
    int cartID;      // unique id per cart (auto)
    string userId;   // owner userId
    vector<CartItem> items;

public:
    ShoppingCart() {}
    ShoppingCart(int cartID, const string& userId);

    int getCartID() const;
    const string& getUserId() const;
    const vector<CartItem>& getItems() const;
    vector<CartItem>& getItemsRef();

    void addItem(const CartItem& item);
    void removeItemById(int cartItemID);
    void clearItems();
    float getSubtotal() const;
};

#endif // SHOPPINGCART_H
