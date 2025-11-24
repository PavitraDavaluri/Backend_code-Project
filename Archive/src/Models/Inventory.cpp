#include "Inventory.h"

Inventory::Inventory(int productID, int stock, int reorder)
    : productID(productID), stockQuantity(stock), reservedQuantity(0), reorderLevel(reorder) {}

int Inventory::getProductID() const { return productID; }
int Inventory::getStockQuantity() const { return stockQuantity; }
int Inventory::getReservedQuantity() const { return reservedQuantity; }
int Inventory::getReorderLevel() const { return reorderLevel; }
int Inventory::getAvailability() const { return stockQuantity - reservedQuantity; }

void Inventory::updateStock(int amount) { stockQuantity += amount; }
void Inventory::reserveStock(int amount) { stockQuantity -= amount; reservedQuantity += amount; }
void Inventory::releaseStock(int amount) { reservedQuantity -= amount; if (reservedQuantity < 0) reservedQuantity = 0; }
void Inventory::finalizeSale(int amount) { reservedQuantity -= amount; if (reservedQuantity < 0) reservedQuantity = 0; }
