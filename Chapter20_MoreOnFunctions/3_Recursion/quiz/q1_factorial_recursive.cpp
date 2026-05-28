#include <iostream>

int factorial(int n) {
    if (n < 0) { // termination condition (invalid input)
        return 0; 
    }
    if (n <= 1) {
        return 1; // termination condition (base case)
    }
    return n * factorial(n - 1);
}

int main() {
    for (int i {0}; i < 7; i++) {
        std::cout << factorial(i) << '\n';
    }

    return 0;
}