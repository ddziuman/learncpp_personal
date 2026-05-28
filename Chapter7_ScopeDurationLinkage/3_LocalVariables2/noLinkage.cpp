#include <iostream>

int main() {
    int x {5};
    std::cout << x << '\n';
    {
        std::cout << x << '\n';
        int x {10};
        std::cout << x << '\n';
    }
    // 'main' block and 5-7 block are overlapping, but because local variables have no linkage, x{5} and x{5} are different objects,
    // and there are no errors when trying to declare an object using already existing 'x' identifier.

    // x{5} and x{10} scopes also have overlapping scopes, but this is solved via 'variable shadowing' (name hiding mechanism
    // for inner blocks) [future topic]
    
    return 0;
}