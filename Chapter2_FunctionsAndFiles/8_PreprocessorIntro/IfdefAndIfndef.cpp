#include <iostream>
#define DO_ONE_THING


int main()
{
    #ifdef DO_ONE_THING
    std::cout <<  "One thing\n";
    std::cout << "One thing\n";
    #endif
    
    #ifndef DO_ONE_THING
    std::cout << "Another thing\n";
    std::cout << "Another thing\n";
    #endif
}