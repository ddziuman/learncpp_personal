#include <iostream>

int sum(int a, int b) {                 // 1) differs by parameter types
    return a + b;
}

double sum(double a, double b) {        // 1) differs by parameter types
    return a + b;
}

int main() {
    std::cout << sum(2, 4) << '\n';     // 2) uniquely resolved to integer version
    std::cout << sum(2.5, 4.5) << '\n'; // 2) uniquely resolved to double version

    return 0;
}