#include <iostream>
#define SOME_MACRO 1


int main()
{
    #if SOME_MACRO
    std::cout << "Hello SOME_MACRO resolved as 5\n";
    #else
    std::cout << "SOME_MACRO was not resolved as true\n";
    #endif
}