#include "AdminService.h"
#include <iostream>
using namespace std;

AdminService::AdminService(ProductService* ps) : productService(ps) {}

void AdminService::viewLowStock() {
    auto all = productService->getAllProducts();
    for (auto &p : all) {
        Inventory* inv = productService->getInventory(p.getProductID());
        if (inv && inv->getStockQuantity() <= inv->getReorderLevel()) {
            cout << "LOW STOCK: " << p.getName() << " (ID " << p.getProductID() << ") Stock: " << inv->getStockQuantity() << "\n";
        }
    }
}

void AdminService::restockProduct(int productID, int amount) {
    if (productService->updateInventoryQuantity(productID, amount)) cout << "Restocked product " << productID << "\n";
    else cout << "Product not found.\n";
}
