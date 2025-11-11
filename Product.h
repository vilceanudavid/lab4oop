#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>

class Product {
private:
    std::string name;
    float price;
    bool onPromotion;

public:
    Product(std::string name = "", float price = 0.0, bool promotion = false);

    std::string getName() const;
    float getPrice() const;
    bool isOnPromotion() const;

    void setName(const std::string& n);
    void setPrice(float p);
    void setPromotion(bool promo);
};

#endif
