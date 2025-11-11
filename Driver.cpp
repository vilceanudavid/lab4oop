#include "Driver.h"

Driver::Driver(std::string name) : name(name) {}

std::string Driver::getName() const { return name; }
void Driver::setName(const std::string& n) { name = n; }
