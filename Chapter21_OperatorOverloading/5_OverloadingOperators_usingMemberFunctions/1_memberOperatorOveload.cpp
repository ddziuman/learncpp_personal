#include <iostream>

class Cents
{
private:
    int m_cents {};

public:
    Cents(int cents)
        : m_cents { cents } { }

    // Overload Cents + int
    // [notice: implicitly this is "Cents operator+(this, int value) const" or "operator+(&obj, value)" from caller standpoint]
    // [like with any other member function, '*this' is implicitly done within member function scope]
    Cents operator+(int value) const;

    int getCents() const { return m_cents; }
};

Cents Cents::operator+ (int value) const
{
    return Cents { m_cents + value };
}

int main()
{
	const Cents cents1 { 6 };

    // cents1.operator+(2) is called (the left parameter becomes implicit 'this*' argument)
	const Cents cents2 { cents1 + 2 };
    
	std::cout << "I have " << cents2.getCents() << " cents.\n";

	return 0;
}