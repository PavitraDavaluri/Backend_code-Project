#ifndef ADMINSERVICE_H
#define ADMINSERVICE_H

#include "ProductService.h"

#include "../models/Inventory.h"   // <-- Needed for Inventory type
#include <vector>
#include <iostream>

class AdminService {
private:
    ProductService* productService;
public:
    AdminService(ProductService* ps);
    void viewLowStock();
    void restockProduct(int productID, int amount);
};

#endif // ADMINSERVICE_H
