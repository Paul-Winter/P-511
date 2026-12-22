#include "device.h"

void printDevice(const Device& device)
{
    std::cout << device.name << ": " << device.battery << "%\n";
}