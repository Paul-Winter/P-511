#include <iostream>
#include <memory>

void printReserve(const std::unique_ptr<int>& reserve)
{
    if (!reserve)
    {
        std::cout << "No reserve\n";
        return;
    }
    std::cout << "Reserve: " << *reserve << "%\n";
}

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
    //std::cout << "Second: " << *second << "%\n";
    printReserve(second);
    //int* third{second.get()};
    second.reset();

    std::shared_ptr<int> sharedA{std::make_shared<int>(40)};
    std::shared_ptr<int> sharedB{sharedA};

    std::cout << "Owners: " << sharedA.use_count() << "\n";
    std::cout << "Value: " << *sharedB << "%\n";

    return 0;
}