#include "User.h"

User::User(string userId, string fullName, string email, string phone, string address, string password) {
    this->userId = userId;
    this->fullName = fullName;
    this->email = email;
    this->phone = phone;
    this->address = address;
    this->password = password;
}

string User::getUserId() const { return userId; }
string User::getFullName() const { return fullName; }
string User::getEmail() const { return email; }
string User::getPhone() const { return phone; }
string User::getAddress() const { return address; }
string User::getPassword() const { return password; }

void User::setFullName(string name) { fullName = name; }
void User::setEmail(string email) { this->email = email; }
void User::setPhone(string phone) { this->phone = phone; }
void User::setAddress(string address) { this->address = address; }
void User::setPassword(string password) { this->password = password; }

void User::displayProfile() const {
    cout << "\n-------------------------------------\n";
    cout << "            USER PROFILE\n";
    cout << "-------------------------------------\n";
    cout << "User ID: " << userId << endl;
    cout << "Name: " << fullName << endl;
    cout << "Email: " << email << endl;
    cout << "Phone: " << phone << endl;
    cout << "Address: " << address << endl;
    cout << "-------------------------------------\n";
}
