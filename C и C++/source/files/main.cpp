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
        std::ofstream out{"device.json"};
        if(!out)
        {
            std::cout << "Input error\n";
            return 1;
        }
        out << "{\n";
        out << "    \"name\":   \"Rover\",\n";
        out << "    \"battery\":    80\n";
        out << "}\n";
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