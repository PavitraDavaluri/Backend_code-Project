#ifndef USER_H
#define USER_H

#include <string>
#include <iostream>

using namespace std;

class User {
private:
    string userId;
    string fullName;
    string email;
    string phone;
    string address;
    string password;

public:
    User() {}
    User(string userId, string fullName, string email, string phone, string address, string password);

    string getUserId() const;
    string getFullName() const;
    string getEmail() const;
    string getPhone() const;
    string getAddress() const;
    string getPassword() const;

    void setFullName(string name);
    void setEmail(string email);
    void setPhone(string phone);
    void setAddress(string address);
    void setPassword(string password);

    void displayProfile() const;
};

#endif // USER_H
