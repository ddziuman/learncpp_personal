#include <iostream>
#include <optional>

class Fraction
{
private:
    int m_numerator { 0 };
    int m_denominator { 1 };

    // private constructor can't be called by public (it is to be called ONLY with valid data)
    Fraction(int numerator, int denominator):
        m_numerator { numerator }, m_denominator { denominator }
    {
    }

public:
    // Allow this function to access private members [despite it is not member function, it is a 'friend' (?), toppic 15.8]
    friend std::optional<Fraction> createFraction(int numerator, int denominator);
};

// Friend function will have access to private constructor, but it also is not a constructor itself, so
// error can be handled accordingly: by using the return-back-to-caller error-handling strategy with 'std::optional'
std::optional<Fraction> createFraction(int numerator, int denominator)
{
    if (denominator == 0)
        return {};

    return Fraction{numerator, denominator};
}

int main()
{
    auto f1 { createFraction(0, 1) };
    if (f1)
    {
        std::cout << "Fraction created\n";
    }

    auto f2 { createFraction(0, 0) };
    if (!f2)
    {
        std::cout << "Bad fraction\n";
    }
}