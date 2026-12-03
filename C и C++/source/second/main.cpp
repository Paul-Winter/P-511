#include <iostream>
#include <string>

void chargeByCopy(int battery)
{
    battery += 10;
    std::cout << "Copy inside function: " << battery << "%\n";
}
void chargeByReference(int& battery)
{
    battery += 10;
    std::cout << "Copy inside function: " << battery << "%\n";
}
void printBattery(const std::string& name, const int& battery)
{
    std::cout << name << ": " << battery << "%\n";
}
void swapBatteries(int& left, int& right)
{
    const int saved{left};
    left = right;
    right = saved;
}

int main()
{
    int rover{70};
    {
        int rover{10};
        std::cout << "Inner rover: " << rover << "\n";
    }
    std::cout << "Outer rover: " << rover << "\n";
    int scout{40};

    chargeByCopy(rover);
    chargeByReference(scout);

    std::cout << "Rover after copy charge: " << rover << "%\n";
    std::cout << "Scout after reference charge: " << scout << "%\n";

    swapBatteries(rover, scout);
    printBattery("Rover after swap", rover);
    printBattery("Scout after swap", scout);
    
    return 0;
}