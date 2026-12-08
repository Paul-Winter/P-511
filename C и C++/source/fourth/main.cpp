#include <iostream>

int createExtraReserve()
{
    int* extra{new int{25}};    
    const int value{*extra};    
    delete extra;
    extra = nullptr;
    return value;
}

int main()
{
    // new -> USE MEMORY -> delete -> nullptr
    std::cout << "Extra released: " << createExtraReserve() << "%\n";
    return 0;
}