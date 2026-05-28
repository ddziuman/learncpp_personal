#include "header.h" // 'using namespace Printing;' is now included
#include <iostream>

// an example of conflicting function name:
int printA(double b) {
    std::cout << "main.cpp  ::printA()\n";
    return b + 1;
}

int main() {
    // Every single name from 'Printing' is accessible globally within this file (!)
    printA(5);

    return 0;
}
