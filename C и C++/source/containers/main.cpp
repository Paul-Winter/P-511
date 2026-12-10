#include <iostream>
#include <string>
#include <array>

int main()
{
    std::string name{"Scout"};
    name += " One";
    std::cout << name << '\n';
    std::cout << "Size: " << name.size() << '\n';
    std::cout << "First char: " << name.at(0) << '\n';

    std::array<int, 3> batteries{76, 49, 91};
    std::cout << "Slot 1: " << batteries.at(1) << "%\n";
    std::cout << "Count: " << batteries.size() << '\n';

    return 0;
}