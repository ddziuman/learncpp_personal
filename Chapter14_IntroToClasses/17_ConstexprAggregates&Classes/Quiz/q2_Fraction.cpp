#include "getInputFromUser_Simple.h"
#include <iostream>
#include <string_view>

class Fraction {
private:
    int m_numerator {0};
    int m_denominator {1}; // use explicit default values instead of value-initialization, when they have "semantic" meaning

public:
    Fraction(int numerator, int denominator)
        : m_numerator {numerator}, m_denominator {denominator}
    {}

    Fraction(const Fraction& fraction) = default;

    int getNumerator() const { return m_numerator; }
    int getDenominator() const { return m_denominator; }

    static Fraction getFractionFromUser() { // it is preferable to make this function 'static' or non-member, otherwise not much sense
        return Fraction {
            getInputFromUser<int>("Enter a value for the enumerator: "),
            getInputFromUser<int>("Enter a value for the denominator: ")
        };
    }

    Fraction multiply(const Fraction fraction) const {
        return Fraction {
            fraction.getNumerator() * getNumerator(),
            fraction.getDenominator() * getDenominator()
        };
    }

    void print() const { // ideally be out as non-member function
        std::cout << getNumerator() << '/' << getDenominator();
    }

};



int main() {
    const Fraction num1 {Fraction::getFractionFromUser()};
    std::cout << '\n';

    const Fraction num2 {Fraction::getFractionFromUser()};
    std::cout << '\n';

    std::cout << "Your fractions multiplied together: ";
    num1.multiply(num2).print(); // could've also overloaded operator* (?) and operator<< (?)
    
    return 0;
}
