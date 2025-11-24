#include "ReturnExchange.h"

ReturnExchange::ReturnExchange(int id, int orderID, int itemID, const string& type, const string& reason, const string& status)
    : returnID(id), orderID(orderID), orderItemID(itemID), requestType(type), reason(reason), status(status) {}

int ReturnExchange::getReturnID() const { return returnID; }
int ReturnExchange::getOrderID() const { return orderID; }
int ReturnExchange::getOrderItemID() const { return orderItemID; }
const string& ReturnExchange::getStatus() const { return status; }

void ReturnExchange::approveRequest() { status = "Approved"; }
