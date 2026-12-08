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

    std::unique_ptr<int> first{std::make_unique<int>(25)};
    //std::unique_ptr<int> second{first};
    std::cout << "First: " << *first << "%\n";
    std::unique_ptr<int> second{std::move(first)};
    if (!first)
    {
        std::cout << "First is empty\n";
    }
    std::cout << "Second: " << *second << "%\n";

    return 0;
}