#include <iostream>

struct Fraction {
    int numerator {0};
    int denominator {1};
    
    void print() const {
        std::cout << numerator << '/' << denominator << '\n';
    }

    friend Fraction operator*(const Fraction& a, const Fraction& b) {
        return {a.numerator * b.numerator, a.denominator * b.denominator};
    }

    friend Fraction operator*(const Fraction& a, int b) {
        return {a.numerator * b, a.denominator};
    }

    friend Fraction operator*(int a, const Fraction& b) {
        return b * a; // (delegating to operator*(Fraction, int))
    }
};


int main()
{
    
    Fraction f1{2, 5};
    f1.print();

    Fraction f2{3, 8};
    f2.print();

    Fraction f3{ f1 * f2 };
    f3.print();

    Fraction f4{ f1 * 2 };
    f4.print();

    Fraction f5{ 2 * f2 };
    f5.print();

    Fraction f6{ Fraction{1, 2} * Fraction{2, 3} * Fraction{3, 4} };
    f6.print();

    return 0;
}