#include <fstream>
#include <iostream>

int main()
{
    std::ofstream out{"mission.txt"};
    if (!out)
    {
        std::cout << "Input error\n";
        return 1;
    }
    out << "Rover 81\n";
    out << "Scout 47\n";

    return 0;
}