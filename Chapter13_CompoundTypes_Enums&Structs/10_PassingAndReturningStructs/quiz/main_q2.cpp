#include <iostream>
#include <string_view>

struct Fraction {
    int numerator {0};
    int denominator {1}; // use explicit default values instead of value-initialization, when they have "semantic" meaning
};

template <typename T>
T getInputFromUser(std::string_view msg) {
    std::cout << msg;
    T input {};
    std::cin >> input;
    return input;
}

Fraction getFractionFromUser() {
    return Fraction {
        getInputFromUser<int>("Enter a value for the enumerator: "),
        getInputFromUser<int>("Enter a value for the denominator: ")
    };
}

Fraction multiplyFractions(const Fraction& fraction1, const Fraction& fraction2) {
    return Fraction {
        fraction1.numerator * fraction2.numerator,
        fraction1.denominator * fraction2.denominator
    };
}

void printFraction(const Fraction& fraction) {
    std::cout << fraction.numerator << '/' << fraction.denominator;
}

int main() {
    const Fraction num1 {getFractionFromUser()};
    std::cout << '\n';

    const Fraction num2 {getFractionFromUser()};
    std::cout << '\n';

    std::cout << "Your fractions multiplied together: ";
    printFraction(multiplyFractions(num1, num2)); // could've also overloaded operator* (?) and operator<< (?)
    
    return 0;
}
