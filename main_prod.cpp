#include <iostream>
#include "Product.h"
#include "Category.h"
#include "OnlineShop.h"

int main() {
    Product p1("Laptop", 1200.50, false);
    Product p2("Headphones", 200.0, true);
    Product p3("Smartphone", 800.0, true);

    Category electronics("Electronics");
    electronics.addProduct(p1);
    electronics.addProduct(p2);
    electronics.addProduct(p3);

    OnlineShop shop;
    shop.addCategory(electronics);

    std::cout << "All products in the shop:" << std::endl;
    shop.displayAllProducts();

    std::cout << "\nProducts on promotion:" << std::endl;
    auto promoProds = shop.getPromotionProducts();
    for(const auto& prod : promoProds) {
        std::cout << prod.getName() << " - Price: " << prod.getPrice() << std::endl;
    }

    return 0;
}
