#include <iostream>
#include <memory>

int main()
{
    //std::unique_ptr<int> reserve{std::make_unique<int>(25)};
    //std::unique_ptr<int> reserve{new int{25}};
    std::unique_ptr<int> reserve{};
    if (!reserve)
    {
        std::cout << "No reserve\n";
    }
    if (reserve == nullptr)
    {
        std::cout << "reserve -> nullptr\n";
    }
    //std::cout << "Reserve: " << *reserve << "%\n";
    return 0;
}