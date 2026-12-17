#include <iostream>
#include <memory>

class BatteryReserve
{
public:
    explicit BatteryReserve(int value) : value_{std::make_unique<int>(value)}
    {
        std::cout << "Reserve acquired: " << value << "\n";
    }
    ~BatteryReserve()
    {
        std::cout << "Reserve released: " << value() << "\n";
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
    std::cout << "Before block\n";
    {
        int raw{20};
        if (raw < 0 || raw > 100)
        {
            std::cout << "Input error\n";
            return 1;
        }
        BatteryReserve first{raw};
        BatteryReserve second{10};
        std::cout << "First value: " << first.value() << "%\n";
        std::cout << "Second value: " << second.value() << "%\n";
    }
    std::cout << "After block\n";
    return 0;
}