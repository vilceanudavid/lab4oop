#include "OnlineShop.h"
#include <iostream>
#include <algorithm>

void OnlineShop::addCategory(const Category& c) {
    categories.push_back(c);
}

void OnlineShop::removeCategory(const std::string& categoryName) {
    categories.erase(std::remove_if(categories.begin(), categories.end(),
        [&](const Category& c) { return c.getName() == categoryName; }), categories.end());
}

std::vector<Category> OnlineShop::getCategories() const {
    return categories;
}

std::vector<Product> OnlineShop::searchProductsByName(const std::string& name) const {
    std::vector<Product> results;
    for (const auto& cat : categories) {
        for (const auto& prod : cat.getProducts()) {
            if (prod.getName().find(name) != std::string::npos) {
                results.push_back(prod);
            }
        }
    }
    return results;
}

std::vector<Product> OnlineShop::searchProductsByPrice(float maxPrice) const {
    std::vector<Product> results;
    for (const auto& cat : categories) {
        for (const auto& prod : cat.getProducts()) {
            if (prod.getPrice() <= maxPrice) {
                results.push_back(prod);
            }
        }
    }
    return results;
}

std::vector<Product> OnlineShop::searchProductsByCategory(const std::string& categoryName) const {
    std::vector<Product> results;
    auto it = std::find_if(categories.begin(), categories.end(),
        [&](const Category& c) { return c.getName() == categoryName; });
    if(it != categories.end()) {
        results = it->getProducts();
    }
    return results;
}

std::vector<Product> OnlineShop::getPromotionProducts() const {
    std::vector<Product> results;
    for (const auto& cat : categories) {
        for (const auto& prod : cat.getProducts()) {
            if (prod.isOnPromotion()) {
                results.push_back(prod);
            }
        }
    }
    return results;
}

void OnlineShop::displayAllProducts() const {
    for (const auto& cat : categories) {
        std::cout << "Category: " << cat.getName() << std::endl;
        for (const auto& prod : cat.getProducts()) {
            std::cout << " - " << prod.getName() << ", Price: " << prod.getPrice()
                      << ", Promotion: " << (prod.isOnPromotion() ? "Yes" : "No") << std::endl;
        }
    }
}
