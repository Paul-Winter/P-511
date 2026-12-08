#include <iostream>

int main()
{
    // new -> USE MEMORY -> delete -> nullptr
    int* extra{new int{25}};
    std::cout << "Extra reserve: " << *extra << "%\n";
    delete extra;
    extra = nullptr;
    //delete extra;
    return 0;
}