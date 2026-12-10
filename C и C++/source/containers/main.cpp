#include <iostream>
#include <string>

int main()
{
    std::string name{"Scout"};
    name += " One";
    std::cout << name << '\n';
    std::cout << "Size: " << name.size() << '\n';
    std::cout << "First char: " << name.at(0) << '\n';

    

    return 0;
}