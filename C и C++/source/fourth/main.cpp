#include <iostream>

int main()
{
    // new -> USE MEMORY -> delete -> nullptr

    int* extra{new int{25}};

    if (extra == nullptr)
    {
        std::cout << "Input error\n";
        return 1;
    }
    std::cout << "Extra reserve: " << *extra << "%\n";

    delete extra;
    extra = nullptr;

    if (extra == nullptr)
    {
        std::cout << "Buffer released\n";
    }

    return 0;
}