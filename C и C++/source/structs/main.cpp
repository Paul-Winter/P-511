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

int main()
{
    std::vector<Device> fleet;
    fleet.push_back(Device{"Rover", 81});
    fleet.push_back(Device{"Scout", 47});
    
    for (const Device& device : fleet)
    {
        printDevice(device);
    }
    
    return 0;
}