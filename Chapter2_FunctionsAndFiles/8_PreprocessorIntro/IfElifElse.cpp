#include <iostream>

int main()
{
    #if 0
    std::cout << "We are in production mode\n";
    #elif 10
    std::cout << "We are in dev mode\n";
    #else
    std::cout << "We are in test mode\n";
    #endif

    return 0;
}