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

bool hasNameRover(const Device& device)
{
    return device.name == "Rover";
}

bool hasNameProbe(const Device& device)
{
    return device.name == "Probe";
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
    
    const auto found{
        std::find_if(fleet.begin(), fleet.end(), hasNameRover)
    };
    
    if (found != fleet.end())
    {
        std::cout << "\nFound: " << found->name << '\n';
    }
    else
    {
        std::cout << "Not found\n";
    }
    
    const auto found2{
        std::find_if(fleet.begin(), fleet.end(), hasNameProbe)
    };
    
    if (found2 != fleet.end())
    {
        std::cout << "\nFound2: " << found2->name << '\n';
    }
    else
    {
        std::cout << "Not found\n";
    }
    
    return 0;
}