#include <iostream>
#include <cmath> // for 'std::abs' (custom gcd implem.)
#include <numeric> // for 'std::gcd'

// Pre-C++17:
// (greatest common divisor / НСД (найбільший спільний дільник))
int gcd(int a, int b) {
    return (b == 0) ? std::abs(a) : gcd(b, a % b);
}
// btw, since C++17: there's 'std::gcd()' function

class Fraction {
private:
    int m_numerator {0};
    int m_denominator {1};

public:
    explicit Fraction(int numerator, int denominator)
    : m_numerator{numerator}, m_denominator{denominator} {
        reduce(); // notice: we are calling the 'common' function in contsructor, for each operator overload result -- constructor is called
    }

    void reduce() {
        int greatestCd {std::gcd(m_numerator, m_denominator)};
        if (greatestCd) {
            m_numerator /= greatestCd;
            m_denominator /= greatestCd;
        }
    }

    void print() const {
        std::cout << m_numerator << '/' << m_denominator << '\n';
    }

    friend Fraction operator*(const Fraction& a, const Fraction& b) {
        return Fraction {a.m_numerator * b.m_numerator, a.m_denominator * b.m_denominator};
    }

    friend Fraction operator*(const Fraction& a, int b) {
        return Fraction {a.m_numerator * b, a.m_denominator};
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

    Fraction f7 {0, 6};
    f7.print();

    return 0;
}