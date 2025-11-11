#include "Product.h"

Product::Product(std::string name, float price, bool promotion) :
    name(name), price(price), onPromotion(promotion) {}

std::string Product::getName() const { return name; }
float Product::getPrice() const { return price; }
bool Product::isOnPromotion() const { return onPromotion; }

void Product::setName(const std::string& n) { name = n; }
void Product::setPrice(float p) { price = p; }
void Product::setPromotion(bool promo) { onPromotion = promo; }
