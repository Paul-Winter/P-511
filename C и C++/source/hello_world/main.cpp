#include <iostream>
#include <string>

using namespace std;

int calculateReserve(int battery, int consumption)
{
    return battery - consumption;
}

int main()
{
    const int minimumReserve {20};

    string deviceName;
    int battery {0};
    int consumption{0};

    std::cout << "Device name: ";
    getline(cin, deviceName);

    std::cout << "Battery (0-100): ";
    cin >> battery;

    std::cout << "Planned consumption: ";
    cin >> consumption;

    const int reserve{
        calculateReserve(battery, consumption)
    };

    std::cout << "Device: " << deviceName << "\n";
    std::cout << "Reserve after task: " << reserve << "%\n";

    if (reserve >= minimumReserve)
    {
        std::cout << "Status: ready\n";
    }
    else
    {
        std::cout << "Status: charge required\n";
    }

    return 0;
}