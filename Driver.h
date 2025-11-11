#ifndef DRIVER_H
#define DRIVER_H

#include <string>

class Driver {
private:
    std::string name;

public:
    Driver(std::string name = "");
    std::string getName() const;
    void setName(const std::string&);
};

#endif
