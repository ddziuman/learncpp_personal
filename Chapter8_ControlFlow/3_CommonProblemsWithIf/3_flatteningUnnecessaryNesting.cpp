#include <iostream>

int main() {
    // Sometimes nesting of if-blocks is unnecessary, the same program logic could have been done
    // by flattening (simplifying) structuring or using logical operands in the if's condition expression

    std::cout << "Enter a number: ";
    int x{};
    std::cin >> x;

    if (x >= 0)
    {
        if (x <= 20) {
            std::cout << x << " is between 0 and 20\n";
        }
    }
    else {
        std::cout << x << " is negative\n";
    }

    // ...could've been flattened via:
    // a) restructuring:
    if (x < 0) {
        std::cout << x << " is negative\n";
    } else if (x <= 20) {
        std::cout << x << " is between 0 and 20\n";
    }

    // or b) using logical operators:
    if (x >= 0 && x <= 20) {
        std::cout << x << " is between 0 and 20\n";
    } else {
        std::cout << x << " is negative\n";
    }
}