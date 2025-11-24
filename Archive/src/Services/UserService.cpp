#include "UserService.h"
#include <algorithm>
#include <cctype>
#include <limits>

static string readLineTrimmed() {
    string s;
    std::getline(cin, s);
    auto l = s.find_first_not_of(" \t\r\n");
    if (l == string::npos) return "";
    auto r = s.find_last_not_of(" \t\r\n");
    return s.substr(l, r - l + 1);
}

void UserService::addUserDirect(const User& u) {
    users.push_back(u);
}

void UserService::createAccount() {
    cout << "\n--- Create Account ---\n";
    string userId, fullName, email, phone, address, password;
    cout << "User ID (unique): "; userId = readLineTrimmed();
    if (userId.empty()) { cout << "User ID required.\n"; return; }
    for (auto &u : users) if (u.getUserId() == userId) { cout << "UserID exists.\n"; return; }

    cout << "Full Name: "; fullName = readLineTrimmed();
    cout << "Email: "; email = readLineTrimmed();
    if (!validateEmail(email)) { cout << "Invalid email.\n"; return; }
    cout << "Phone: "; phone = readLineTrimmed();
    if (!validatePhone(phone)) { cout << "Invalid phone.\n"; return; }
    cout << "Address: "; address = readLineTrimmed();
    cout << "Password: "; password = readLineTrimmed();
    User u(userId, fullName, email, phone, address, password);
    users.push_back(u);
    loggedInUser = &users.back();
    cout << "Account created. Logged in as " << loggedInUser->getFullName() << "\n";
}

User* UserService::loginWithEmail(const string& email, const string& password) {
    auto it = find_if(users.begin(), users.end(), [&](const User& u){ return u.getEmail() == email; });
    if (it == users.end()) return nullptr;
    if (it->getPassword() == password) { loggedInUser = &(*it); return loggedInUser; }
    return nullptr;
}

User* UserService::loginWithUserId(const string& userId, const string& password) {
    auto it = find_if(users.begin(), users.end(), [&](const User& u){ return u.getUserId() == userId; });
    if (it == users.end()) return nullptr;
    if (it->getPassword() == password) { loggedInUser = &(*it); return loggedInUser; }
    return nullptr;
}

void UserService::loginMenu() {
    cout << "\n--- Login ---\n1: Email\n2: User ID\nChoice: ";
    string choice; choice = readLineTrimmed();
    if (choice == "1") {
        cout << "Email: "; string email = readLineTrimmed();
        cout << "Password: "; string pwd = readLineTrimmed();
        if (loginWithEmail(email, pwd)) { cout << "Logged in.\n"; profileMenu(); return; }
        cout << "Login failed.\n";
    } else if (choice == "2") {
        cout << "UserID: "; string uid = readLineTrimmed();
        cout << "Password: "; string pwd = readLineTrimmed();
        if (loginWithUserId(uid, pwd)) { cout << "Logged in.\n"; profileMenu(); return; }
        cout << "Login failed.\n";
    }
}

void UserService::logout() {
    if (loggedInUser) { cout << loggedInUser->getFullName() << " logged out.\n"; loggedInUser = nullptr; }
    else cout << "No user logged in.\n";
}

void UserService::profileMenu() {
    if (!loggedInUser) { cout << "No logged in user.\n"; return; }
    while (true) {
        cout << "\n--- Profile Menu ---\n1.View 2.Update Name 3.Update Email 4.Update Phone 5.Update Address 6.Logout 7.Back\nChoice: ";
        string c = readLineTrimmed();
        if (c == "1") loggedInUser->displayProfile();
        else if (c == "2") { cout << "New name: "; string n = readLineTrimmed(); if (!n.empty()) loggedInUser->setFullName(n); }
        else if (c == "3") { cout << "New email: "; string e = readLineTrimmed(); if (validateEmail(e)) loggedInUser->setEmail(e); else cout << "Invalid.\n"; }
        else if (c == "4") { cout << "New phone: "; string p = readLineTrimmed(); if (validatePhone(p)) loggedInUser->setPhone(p); else cout << "Invalid.\n"; }
        else if (c == "5") { cout << "New address: "; string a = readLineTrimmed(); loggedInUser->setAddress(a); }
        else if (c == "6") { logout(); break; }
        else break;
    }
}

bool UserService::validateEmail(string email) {
    if (email.empty()) return false;
    auto at = email.find('@'); if (at == string::npos) return false;
    auto dot = email.find('.', at); if (dot == string::npos) return false;
    return true;
}

bool UserService::validatePhone(string phone) {
    if (phone.size() != 10) return false;
    for (char c : phone) if (!isdigit((unsigned char)c)) return false;
    char f = phone[0]; return f >= '6' && f <= '9';
}
