#include "PaymentService.h"
#include <iostream>

int PaymentService::createPayment(int orderID, float amount, const string& method) {
    int pid = nextPaymentID++;
    string txn = "TXN-" + to_string(orderID);
    Payment p(pid, orderID, amount, method, "Completed", txn);
    payments[orderID] = p;
    cout << "Payment processed (Order " << orderID << ") Amount: Rs " << amount << "\n";
    return pid;
}

Payment* PaymentService::getPaymentByOrderID(int orderID) {
    if (payments.count(orderID)) return &payments.at(orderID);
    return nullptr;
}
