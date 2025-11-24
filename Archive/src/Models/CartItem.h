#ifndef CARTITEM_H
#define CARTITEM_H

#include <string>
using namespace std;

class CartItem {
private:
    int cartItemID;
    int productID;
    int quantity;
    string size;
    float finalPrice;

public:
    CartItem() {}
    CartItem(int id, int productID, int quantity, const string& size, float finalPrice);

    int getCartItemID() const;
    int getProductID() const;
    int getQuantity() const;
    const string& getSize() const;
    float getFinalPrice() const;

    void setQuantity(int q);
    void setFinalPrice(float p);
};

#endif // CARTITEM_H
