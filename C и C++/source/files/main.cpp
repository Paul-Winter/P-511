#include <fstream>
#include <iostream>
#include <string>

struct Device
{
    std::string name;
    int battery;
};

int main()
{
    {
        std::ofstream out{"fleet.csv"};
        if(!out)
        {
            std::cout << "Input error\n";
            return 1;
        }
        out << "name,battery\n";
        out << "Rover,80\n";
        out << "Scout,45\n";
    }

    // {
    //     std::ifstream in{"mission.txt"};
    //     if(!in)
    //     {
    //         std::cout << "Input error\n";
    //         return 1;
    //     }

    //     Device device{};
    //     while(in >> device.name >> device.battery)
    //     {
    //         if (device.battery < 0 || device.battery > 100)
    //         {
    //             std::cout << "Input error\n";
    //             return 1;
    //         }
    //         std::cout << device.name << ": " << device.battery << "%\n";
    //     }
    // }

    return 0;
}