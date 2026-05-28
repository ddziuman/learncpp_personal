#include <cassert>
#include <iostream>

class Fraction
{
private:
	int m_numerator { 0 };
	int m_denominator { 1 };

public:
    // Default constructor
    Fraction(int numerator = 0, int denominator = 1)
        : m_numerator { numerator }, m_denominator { denominator }
    {
        assert(denominator != 0);
    }

	// Copy constructor is deleted (by default compiler WILL generate memberwise-initializing copy constructor)
	Fraction(const Fraction &copy) = delete;

	// Overloaded assignment is deleted (by default compiler WILL generate memberwise-assigning copy-assignment operator=) for
    // classes without const data members.
    // For class WITH const data members, compiler will assume class is not assignable (because it can't do memberwise assignment),
    // and therefore will generate a DELETED copy-assignment operator=
	Fraction& operator= (const Fraction& fraction) = delete;

	friend std::ostream& operator<<(std::ostream& out, const Fraction& f1);

};

std::ostream& operator<<(std::ostream& out, const Fraction& f1)
{
	out << f1.m_numerator << '/' << f1.m_denominator;
	return out;
}

int main()
{
    Fraction fiveThirds { 5, 3 };
    Fraction f (fiveThirds); // compile error, copy constructor has been deleted
    std::cout << f << '\n';
    f = fiveThirds; // compile error, operator= has been deleted
    std::cout << f;

    return 0;
}