#include "Product.h"

Product::Product(int id, const string& name, const string& category, float price,
                 const string& size, const string& schoolName, const string& desc)
    : productID(id), name(name), category(category), basePrice(price),
      size(size), schoolName(schoolName), description(desc) {}

int Product::getProductID() const { return productID; }
const string& Product::getName() const { return name; }
const string& Product::getCategory() const { return category; }
float Product::getBasePrice() const { return basePrice; }
const string& Product::getSize() const { return size; }
const string& Product::getDescription() const { return description; }

void Product::setBasePrice(float p) { basePrice = p; }
void Product::setDescription(const string& d) { description = d; }
