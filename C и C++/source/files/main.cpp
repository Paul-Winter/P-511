#include <fstream>
#include <iostream>
#include <string>

int main()
{
    std::ifstream in{"mission.txt"};
    if (!in)
    {
        std::cout << "Input error\n";
        return 1;
    }
    std::string name;
    int battery{0};

    while(in >> name >> battery)
    {
        std::cout << name << ": " << battery << "%\n";
    }

    return 0;
}