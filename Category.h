#ifndef CATEGORY_H
#define CATEGORY_H

#include <string>
#include <vector>
#include "Product.h"

class Category {
private:
    std::string name;
    std::vector<Product> products;

public:
    Category(std::string name = "");

    void addProduct(const Product& p);
    void removeProduct(const std::string& productName);
    void updateProduct(const Product& p); // based on product name
    std::vector<Product> getProducts() const;

    std::string getName() const;
    void setName(const std::string& name);
};

#endif
