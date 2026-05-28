#include <iostream>

bool isEqual(int a, int b) {
    return a == b;
}

int main() {
    std::cout << "Enter the first integer: ";
    int a {};
    std::cin >> a;

    std::cout << "Enter the second integer: ";
    int b {};
    std::cin >> b;

    std::cout << std::boolalpha;
    std::cout << "Are they equal? -- " << isEqual(a, b) << '\n';

    return 0;
}