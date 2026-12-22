#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

struct Device
{
    std::string name;
    int battery;
};

bool byBatteryLess(const Device& left, const Device& right)
{
    return left.battery > right.battery;
}

int main()
{
    std::vector<Device> fleet{
        {"Rover", 81},
        {"Scout", 42},
        {"Tank", 66}
    };

    std::cout << "Before sort:\n";
    for (const Device& device : fleet)
    {
        std::cout << device.name << ": " << device.battery << "%\n";
    }

    std::sort(fleet.begin(), fleet.end(), byBatteryLess);

    std::cout << "\nAfter sort:\n";
    for (const Device& device : fleet)
    {
        std::cout << device.name << ": " << device.battery << "%\n";
    }
    
    return 0;
}