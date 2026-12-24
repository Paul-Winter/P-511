#include "device.h"
#include "reserve.h"

#include <fstream>
#include <iostream>

int main()
{
    Device rover{"Rover", 81};
    if (!isBatteryValid(rover))
    {
        std::cout << "Input error\n";
        return 1;
    }

    BatteryReserve reserve{15};
    const int total{rover.battery + reserve.value()};
    if (total > 100)
    {
        std::cout << "Input error\n";
        return 1;
    }

    printDevice(rover);
    std::cout << "Reserve: " << reserve.value() << "%\n";
    std::cout << "Total: " << total << "%\n";

    {
        std::ofstream out{"mission.txt"};
        if (!out)
        {
            std::cout << "Input error\n";
            return 1;
        }

        out << rover.name << ' ' << total << '\n';
    }

    std::ifstream in{"mission.txt"};
    if (!in)
    {
        std::cout << "Input error\n";
        return 1;
    }

    Device loaded{};
    if (!(in >> loaded.name >> loaded.battery))
    {
        std::cout << "Input error\n";
        return 1;
    }

    std::cout  << "Loaded from file: ";
    printDevice(loaded);

    return 0;
}