#include <iostream>

bool isEven(int x) {
    return !(x % 2);
}

int main() {

    std::cout << "Enter an integer: ";
    int x {};
    std::cin >> x;

    if (isEven(x))
        std::cout << x << " is Even\n";
    else
        std::cout << x << " is Odd\n";

    return 0;
}