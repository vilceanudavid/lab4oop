#include "Address.h"

Address::Address(std::string city, std::string street, int number) :
    city(city), street(street), number(number) {}

std::string Address::getFullAddress() const {
    return street + " " + std::to_string(number) + ", " + city;
}

void Address::setCity(const std::string& c) { city = c; }
void Address::setStreet(const std::string& s) { street = s; }
void Address::setNumber(int n) { number = n; }
