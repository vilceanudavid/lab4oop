#include "Category.h"
#include <algorithm>  // Pentru std::remove_if

Category::Category(std::string name) : name(name) {}

void Category::addProduct(const Product& p) {
    products.push_back(p);
}

void Category::removeProduct(const std::string& productName) {
    products.erase(std::remove_if(products.begin(), products.end(),
        [&](const Product& p) { return p.getName() == productName; }), products.end());
}

void Category::updateProduct(const Product& p) {
    for (auto& prod : products) {
        if (prod.getName() == p.getName()) {
            prod.setPrice(p.getPrice());
            prod.setPromotion(p.isOnPromotion());
            break;
        }
    }
}

std::vector<Product> Category::getProducts() const {
    return products;
}

std::string Category::getName() const {
    return name;
}

void Category::setName(const std::string& newName) {
    name = newName;
}
