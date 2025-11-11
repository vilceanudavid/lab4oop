#ifndef BUS_H
#define BUS_H

#include "Driver.h"
#include "Engine.h"
#include "Address.h"
#include <vector>

class Bus {
private:
    Driver driver;
    Engine engine;
    Address stationAddress;
    std::vector<std::string> commuters;

public:
    Bus(const Driver& d, const Address& a);

    void startBus();
    void stopBus();

    void addCommuter(const std::string& name);
    int getCommutersCount() const;

    std::string getDriverName() const;
    std::string getStationAddress() const;
};

#endif
