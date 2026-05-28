#include <iostream>

int main() {
    // Multiple inits can only be of the same type.
    // 
    for (int x {0}, y {9}; x < 10; x++, y--) {
        std::cout << "x = " << x << ", y = " << y << '\n';
    }

    return 0;
}