#include <iostream>
#include "Bus.h"
#include "Driver.h"
#include "Address.h"

int main() {
    Driver driver("John Doe");
    Address station("Bucharest", "Main Street", 123);

    Bus bus(driver, station);

    bus.addCommuter("Alice");
    bus.addCommuter("Bob");
    bus.addCommuter("Charlie");

    std::cout << "Bus station: " << bus.getStationAddress() << std::endl;
    std::cout << "Driver: " << bus.getDriverName() << std::endl;

    std::cout << "Starting bus..." << std::endl;
    bus.startBus();

    std::cout << "Number of commuters: " << bus.getCommutersCount() << std::endl;

    std::cout << "Stopping bus..." << std::endl;
    bus.stopBus();

    return 0;
}
