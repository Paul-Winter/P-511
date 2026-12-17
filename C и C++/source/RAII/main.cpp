#include <iostream>
#include <memory>

class BatteryReserve
{
public:
    explicit BatteryReserve(int value) : value_{std::make_unique<int>(value)}
    {
        std::cout << "Reserve acquired\n";
    }
    ~BatteryReserve()
    {
        std::cout << "Reserve released\n";
    }
    int value() const
    {
        return *value_;
    }

private:
    std::unique_ptr<int> value_;
};

int main()
{
    BatteryReserve reserve{20};
    std::cout << "Value: " << reserve.value() << "%\n";
    return 0;
}