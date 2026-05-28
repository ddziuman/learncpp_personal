#include <iostream>

int main()
{
    std::cout << 3 + 5; // operator+ is used for its returning value
                        // operator<< is used for its side-effect of printing

    
    int a = 5;      // operator= is used for its side-effect
    int b = a = 7;  // the right operator= is used for both effect and result
                    // the left operator= is used purely for side-effect
    
                    
}