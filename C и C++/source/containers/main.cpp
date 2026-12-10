#include <iostream>
#include <string>
#include <array>
#include <vector>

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

    std::vector<int> readings;
    readings.push_back(10);
    readings.push_back(20);
    readings.push_back(15);

    std::cout << "Count: " << readings.size() << '\n';
    std::cout << "Last: " << readings.at(readings.size() - 1) << '\n';

    for (int value : readings)
    {
        std::cout << value << ' ';
    }
    std::cout << '\n';

    for (int& value : readings)
    {
        value += 1;
        std::cout << value << ' ';
    }
    std::cout << '\n';

    return 0;
}