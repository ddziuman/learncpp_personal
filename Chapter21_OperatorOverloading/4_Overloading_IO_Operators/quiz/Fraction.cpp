#include "Fraction.h"
#include <iostream>
#include <numeric> // for 'std::gcd'

Fraction::Fraction(int numerator, int denominator) : m_numerator{numerator}, m_denominator{denominator} {
    reduce();
}

void Fraction::print() const {
    std::cout << m_numerator << '/' << m_denominator << '\n';
}

void Fraction::reduce() {
    int gcd {std::gcd(m_numerator, m_denominator)}; // (since C++17)
    if (gcd) {
        m_numerator /= gcd;
        m_denominator /= gcd;
    }
}

Fraction operator*(const Fraction& a, const Fraction& b)
{
	return Fraction { a.m_numerator * b.m_numerator, a.m_denominator * b.m_denominator };
}

Fraction operator*(const Fraction& a, int b)
{
	return Fraction { a.m_numerator * b, a.m_denominator };
}

Fraction operator*(int a, const Fraction& b)
{
	return b * a;
}

std::ostream& operator<<(std::ostream& out, const Fraction& fr) {
    return out << fr.m_numerator << '/' << fr.m_denominator;
}

std::istream& operator>>(std::istream& in, Fraction& fr) {
    int num {};
    char skip {};
    int denom {};
    in >> num >> skip >> denom; 
    if (in >> num >> denom) {
        if (denom != 0) {
            fr = Fraction {num, denom};
        } else {
            in.setstate(std::ios_base::failbit);
        }
    }
    // notice: we are NOT defaulting 'fr' in case of failure: this is fully TRANSACTIONAL operator overload
    return in;
}