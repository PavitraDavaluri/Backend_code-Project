#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>
#include <iostream>

using namespace std;

class Product {
private:
    int productID;
    string name;
    string category;
    float basePrice;
    string size;
    string schoolName;
    string description;

public:
    Product() {}
    Product(int id, const string& name, const string& category, float price,
            const string& size, const string& schoolName, const string& desc);

    int getProductID() const;
    const string& getName() const;
    const string& getCategory() const;
    float getBasePrice() const;
    const string& getSize() const;
    const string& getDescription() const;

    void setBasePrice(float p);
    void setDescription(const string& d);
};

#endif // PRODUCT_H
