#include "device.h"

void printDevice(const Device& device)
{
    std::cout << device.name << ": " << device.battery << "%\n";
}

bool isBatteryValid(const Device& device)
{
    return device.battery >= 0 && device.battery <= 100;
}