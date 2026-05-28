#include <iostream>

int main() {

    int x {5};
    int y {100};
    int z {-2};

    // logical AND
    // x > 5 is false, so [y > 100] never executed
    if (x > 5 && y > 100) {
        std::cout << "X is greater than 5 and Y is greater than 100\n";
    } 

    // logical OR
    // y >= 100 is true, so [x > 5] never executed
    if (y >= 100 || x > 5) {
        std::cout << "X is greater than 5 or Y is greater or equal 100\n";
    }

    // negation
    if (!(x > 5)) {
        std::cout << "X is lower than or equal 5\n";
    }

    return 0;
}