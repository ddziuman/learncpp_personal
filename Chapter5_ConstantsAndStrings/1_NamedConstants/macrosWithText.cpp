#include <iostream>
#define PI 3.14 

int main() {
    std::cout << PI << '\n';
    
    // Are also by definition considered named constants

    // Should generally be avoided for the 'named constant' purpose because:
    // 1. May cause naming conflicts and their unexpected resolve
    // 2. Are not seen by debugger

    return 0;
}