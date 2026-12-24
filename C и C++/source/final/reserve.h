#ifndef RESERVE_H
#define RESERVE_H

#include <memory>

class BatteryReserve
{
public:
    explicit BatteryReserve(int value);
    int value() const;

private:
    std::unique_ptr<int> value_;
};

#endif