#ifndef ORDERITEM_H
#define ORDERITEM_H

class OrderItem {
private:
    int orderItemID;
    int orderID;
    int productID;
    int quantity;
    float unitPrice;

public:
    OrderItem() {}
    OrderItem(int id, int orderID, int productID, int quantity, float unitPrice);

    int getOrderItemID() const;
    int getOrderID() const;
    int getProductID() const;
    int getQuantity() const;
    float getUnitPrice() const;
};

#endif // ORDERITEM_H
