#ifndef PRODUCTSERVICE_H
#define PRODUCTSERVICE_H

#include <vector>
#include <map>
#include "../models/Product.h"
#include "../models/Inventory.h"

using namespace std;

class ProductService {
private:
    map<int, Product> products;
    map<int, Inventory> inventories;
    int nextProductID = 1;

public:
    ProductService() {}

    int addProduct(const string& name, const string& category, float price, const string& size, const string& schoolName, const string& desc);
    Product* getProduct(int productID);
    Inventory* getInventory(int productID);
    vector<Product> getAllProducts();
    void seedDemoProducts();
    bool updateInventoryQuantity(int productID, int amount); // add stock
};

#endif // PRODUCTSERVICE_H
