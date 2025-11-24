#ifndef PAYMENTSERVICE_H
#define PAYMENTSERVICE_H

#include <map>
#include "../models/Payment.h"

using namespace std;

class PaymentService {
private:
    map<int, Payment> payments; // key: orderID
    int nextPaymentID = 1;

public:
    PaymentService() {}
    int createPayment(int orderID, float amount, const string& method);
    Payment* getPaymentByOrderID(int orderID);
};

#endif // PAYMENTSERVICE_H
