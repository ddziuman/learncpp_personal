#include <iostream>

class Fraction
{
private:
    int m_numerator{ 0 };
    int m_denominator{ 1 };

public:
    // Default and regular constructor
    Fraction(int numerator=0, int denominator=1)
        : m_numerator{numerator}, m_denominator{denominator}
    {
    }

    // Prefer using IMPLICIT copy constructor when possible.
    // Implicit copy constructor will look like this (by default):
    // Fraction(const Fraction& f)
    //     : m_numerator {f.m_numerator}
    //     , m_denominator {f.m_denominator}
    // {}

    void print() const
    {
        std::cout << "Fraction(" << m_numerator << ", " << m_denominator << ")\n";
    }
};

int main()
{
    Fraction f { 5, 3 };  // Calls Fraction(int, int) constructor
    Fraction fCopy { f }; // implicit copy constructor is generated and used to initialize 'fCopy' with 'f'

    f.print();
    fCopy.print();

    return 0;
}