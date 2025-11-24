#ifndef INVENTORY_H
#define INVENTORY_H

class Inventory {
private:
    int productID;
    int stockQuantity;
    int reservedQuantity;
    int reorderLevel;

public:
    Inventory() {}
    Inventory(int productID, int stock, int reorder);

    int getProductID() const;
    int getStockQuantity() const;
    int getReservedQuantity() const;
    int getReorderLevel() const;
    int getAvailability() const;

    void updateStock(int amount);
    void reserveStock(int amount);
    void releaseStock(int amount);
    void finalizeSale(int amount);
};

#endif // INVENTORY_H
