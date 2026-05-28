#include <iostream>

int main() {
    int x {5};

    // integer division case: undefined behaviour (UB), probably even crash!
    std::cout << x / 0; 

    // floating-point division case (IEEE-754 compliant?):
    std::cout << x / 0.0;

    return 0;
}