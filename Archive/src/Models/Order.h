#ifndef ORDER_H
#define ORDER_H

#include <string>
#include <vector>
#include <ctime>

using namespace std;

class Order {
private:
    int orderID;
    string userId;
    time_t orderDate;
    float subtotal;
    float discount;
    float deliveryCharge;
    float total;
    string status;
    vector<int> orderItemIDs;

public:
    Order() {}
    Order(int orderID, const string& userId, float subtotal, float discount, float deliveryCharge, float total, const string& status);

    int getOrderID() const;
    const string& getUserId() const;
    time_t getOrderDate() const;
    float getTotal() const;
    const string& getStatus() const;
    const vector<int>& getOrderItemIDs() const;

    void setStatus(const string& s);
    void addOrderItemID(int id);
};

#endif // ORDER_H
