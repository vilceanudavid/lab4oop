#ifndef ADDRESS_H
#define ADDRESS_H

#include <string>

class Address {
private:
    std::string city;
    std::string street;
    int number;

public:
    Address(std::string city = "", std::string street = "", int number = 0);
    std::string getFullAddress() const;
    void setCity(const std::string& c);
    void setStreet(const std::string& s);
    void setNumber(int n);
};

#endif
