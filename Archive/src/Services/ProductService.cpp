#include "ProductService.h"
#include <iostream>

int ProductService::addProduct(const string& name, const string& category, float price, const string& size, const string& schoolName, const string& desc) {
    int id = nextProductID++;
    Product p(id, name, category, price, size, schoolName, desc);
    products[id] = p;
    inventories[id] = Inventory(id, 0, 5);
    return id;
}

Product* ProductService::getProduct(int productID) {
    if (products.count(productID)) return &products.at(productID);
    return nullptr;
}

Inventory* ProductService::getInventory(int productID) {
    if (inventories.count(productID)) return &inventories.at(productID);
    return nullptr;
}

vector<Product> ProductService::getAllProducts() {
    vector<Product> out;
    for (auto &p : products) out.push_back(p.second);
    return out;
}

void ProductService::seedDemoProducts() {
    int p1 = addProduct("Polo Shirt", "Uniform", 350.0f, "M", "High School A", "Standard polo.");
    inventories[p1] = Inventory(p1, 50, 5);
    int p2 = addProduct("Grey Trousers", "Uniform", 600.0f, "L", "High School A", "Durable trousers.");
    inventories[p2] = Inventory(p2, 15, 5);
}

bool ProductService::updateInventoryQuantity(int productID, int amount) {
    if (!inventories.count(productID)) return false;
    inventories[productID].updateStock(amount);
    return true;
}
