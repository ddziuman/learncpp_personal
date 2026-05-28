#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>

class Fraction {
private:
    int m_numerator {};
    int m_denominator {};

public:
    explicit Fraction(int numerator = 0, int denominator = 1);
    void reduce();
    void print() const;

    friend Fraction operator*(const Fraction& a, const Fraction& b);
    friend Fraction operator*(const Fraction& a, int b);
    friend Fraction operator*(int a, const Fraction& b);
    friend std::ostream& operator<<(std::ostream& out, const Fraction& fr);
    friend std::istream& operator>>(std::istream& in, Fraction& fr);
};

#endif