#include <iostream>

int main() {
    std::cout << "Enter an integer: ";
    int x{};
    std::cin >> x;

    if (x >= 5) // oops, we used operator>= instead of operator>
        std::cout << x << " is greater than 5\n"; // may produce '5 is greater than 5'

    return 0;
}