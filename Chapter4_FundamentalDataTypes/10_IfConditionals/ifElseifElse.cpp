#include <iostream>

int main() {
    int a {};
    std::cin >> a;
    if (a > 0)
        std::cout << "Number is > 0\n";
    else if (a < 0)
        std::cout << "Number is < 0\n";
    else
        std::cout << "Number is 0\n";
} 