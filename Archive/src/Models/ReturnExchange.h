#ifndef RETURNEXCHANGE_H
#define RETURNEXCHANGE_H

#include <string>
using namespace std;

class ReturnExchange {
private:
    int returnID;
    int orderID;
    int orderItemID;
    string requestType;
    string reason;
    string status;

public:
    ReturnExchange() {}
    ReturnExchange(int id, int orderID, int itemID, const string& type, const string& reason, const string& status);

    int getReturnID() const;
    int getOrderID() const;
    int getOrderItemID() const;
    const string& getStatus() const;

    void approveRequest();
};

#endif // RETURNEXCHANGE_H
