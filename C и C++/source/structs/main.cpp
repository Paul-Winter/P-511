#include <iostream>
#include <string>
#include <vector>

struct Device
{
    std::string name;
    int battery;
};

void printDevice(const Device& device)
{
    std::cout << device.name << ": " << device.battery << "%\n";
}

void chargeDevice(Device& device, int bonus)
{
    device.battery += bonus;
}

void bumpCopy(Device device)
{
    device.battery += 20;
}

bool isBatteryValid(const Device& device)
{
    return device.battery >= 0 && device.battery <= 100;
}

int main()
{
    Device rover{"Rover", 81};
    Device scout{"Scout", 47};

    printDevice(rover);
    chargeDevice(scout, 5);
    printDevice(scout);

    std::vector<Device> fleet;
    fleet.push_back(rover);
    fleet.push_back(scout);
    
    for (const Device& device : fleet)
    {
        printDevice(device);
    }

    bumpCopy(rover);
    if (!isBatteryValid(rover))
    {
        std::cout << "Input error\n";
        return 1;
    }
    else
    {
        printDevice(rover);
    }

    std::cout << "Count: " << fleet.size() << '\n';
    
    return 0;
}