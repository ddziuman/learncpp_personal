#include <iostream>

int supportNegativeNumber(int neg, int support) {
    if (neg >= 0 || support <= 0) {
        std::cout << "Error, expected negative number and positive support number\n";
        return -1;
    }

    return neg + support;
}

int main() {
    std::cout << supportNegativeNumber(-12, 5) << '\n';
    std::cout << supportNegativeNumber(12, 0);
}