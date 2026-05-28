#include <iostream>
// 'enters' means is initialized and stored in memory (instantiated)
// 'destroyed' means is going to be cleared from memory

int main() {
    int x {}; // 'x' enters main block scope here
    std::cin >> x;

    if (x > 5) {
        int y {2}; // 'y' enters if block scope here
        int z {12}; // 'z' enters if blocks scope here
    } // 'z','y' is destroyed and not accessible anymore


    return 0;
} // 'x' is destroyed and not accessible anymore