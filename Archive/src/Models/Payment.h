#ifndef PAYMENT_H
#define PAYMENT_H

#include <string>
using namespace std;

class Payment {
private:
    int paymentID;
    int orderID;
    float amount;
    string method;
    string status;
    string transactionID;

public:
    Payment() {}
    Payment(int id, int orderID, float amount, const string& method, const string& status, const string& txn);

    int getPaymentID() const;
    int getOrderID() const;
    float getAmount() const;
    const string& getStatus() const;
};

#endif // PAYMENT_H
