#include "device.h"

int main()
{
    Device rover{"Rover", 82};
    if (!isBatteryValid(rover))
    {
        return 1;
    }
    printDevice(rover);
    return 0;
}