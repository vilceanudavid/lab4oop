#ifndef ONLINESHOP_H
#define ONLINESHOP_H

#include <vector>
#include <string>
#include "Category.h"

class OnlineShop {
private:
    std::vector<Category> categories;

public:
    void addCategory(const Category& c);
    void removeCategory(const std::string& categoryName);
    std::vector<Category> getCategories() const;

    std::vector<Product> searchProductsByName(const std::string& name) const;
    std::vector<Product> searchProductsByPrice(float maxPrice) const;
    std::vector<Product> searchProductsByCategory(const std::string& categoryName) const;
    std::vector<Product> getPromotionProducts() const;

    void displayAllProducts() const;
};

#endif
