#include "reserve.h"

BatteryReserve::BatteryReserve(int value)
    : value_{std::make_unique<int>(value)}
{    
}

int BatteryReserve::value() const
{
    return *value_;
}