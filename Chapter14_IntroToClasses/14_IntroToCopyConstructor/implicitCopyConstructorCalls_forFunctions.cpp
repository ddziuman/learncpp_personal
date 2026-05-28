#include <iostream>

class Fraction
{
private:
    int m_numerator{ 0 };
    int m_denominator{ 1 };

public:
    // Default constructor
    Fraction(int numerator = 0, int denominator = 1)
        : m_numerator{ numerator }, m_denominator{ denominator }
    {
        std::cout << "Regular/default constructor called\n";
    }

    // Copy constructor
    Fraction(const Fraction& fraction)
        : m_numerator{ fraction.m_numerator }
        , m_denominator{ fraction.m_denominator }
    {
        std::cout << "Copy constructor called\n";
    }

    void print() const
    {
        std::cout << "Fraction(" << m_numerator << ", " << m_denominator << ")\n";
    }
};

void printFraction(Fraction f) // passing by value [copy constructor is called!]
{
    f.print();
}

Fraction generateFraction(int n, int d) {
    Fraction f {n, d};
    return f;
}

int main()
{
    Fraction f{ generateFraction(1, 2) };
    // <<IF OPTIMIZATIONS DISABLED>>
    // 1) Regular constructor for Fraction f {n, d}
    // 2) Copy constructor for 'return f' in place of 'generateFraction(1,2)'
    // 3) Copy constructor for Fraction f {...} in the caller (main)
    // <<IF COPY ELISION, NRVO WORKS>>
    // 1) Regular constructor for Fraction f {n, d}
    // 2) Copy elision of 'f' in palce of generateFraction(1, 2) [NRVO]
    // 3) Implicit copy elision to initialize Fraction f variable in main.

    printFraction(f); // f is copied into the function parameter using copy constructor

    return 0;
}