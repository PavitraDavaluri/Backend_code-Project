#include "Payment.h"

Payment::Payment(int id, int orderID, float amount, const string& method, const string& status, const string& txn)
    : paymentID(id), orderID(orderID), amount(amount), method(method), status(status), transactionID(txn) {}

int Payment::getPaymentID() const { return paymentID; }
int Payment::getOrderID() const { return orderID; }
float Payment::getAmount() const { return amount; }
const string& Payment::getStatus() const { return status; }
