#include <iostream>
#include <string>

using namespace std;

int main()
{
    // g++ -std=c++17 -Wall -Wextra -Wpedantic main.cpp -o app
    string name;
    cout << "Enter your name:";
    getline(cin, name);
    cout << "Hello! " << name << "!\n";
    
    return 0;
}