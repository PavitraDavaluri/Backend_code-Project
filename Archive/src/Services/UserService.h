#ifndef USERSERVICE_H
#define USERSERVICE_H

#include <iostream>
#include <vector>
#include <string>
#include "../models/User.h"

using namespace std;

class UserService {
private:
    vector<User> users;
    User* loggedInUser = nullptr;

public:
    UserService() {}

    void createAccount();
    void loginMenu();
    User* loginWithEmail(const string& email, const string& password);
    User* loginWithUserId(const string& userId, const string& password);
    void logout();

    void profileMenu();
    bool validateEmail(string email);
    bool validatePhone(string phone);

    User* getLoggedInUser() const { return loggedInUser; }
    void addUserDirect(const User& u); // helper for demo initialization
};

#endif // USERSERVICE_H
