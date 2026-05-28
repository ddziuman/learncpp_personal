#include <iostream>

class Cents
{
private:
	int m_cents {};

public:
	Cents(int cents) : m_cents{ cents } { }

	// add Cents + Cents using a friend operator function
	friend Cents operator+(const Cents& c1, const Cents& c2);

    // subtract Cents - Cents using a friend operator function
    friend Cents operator-(const Cents& c1, const Cents& c2);

    // multiplication and division operators can be overloaded IDENTICALLY

	int getCents() const { return m_cents; }
};

// note: these functions are not a member functions!
Cents operator+(const Cents& c1, const Cents& c2)
{
	// use the Cents constructor and operator+(int, int) -- NOTICE that any custom overloads always come down to
	// standard-defined operator functions! (which is interesting)

	// we can access m_cents directly because this is a good example of 'friend' function!
	return c1.m_cents + c2.m_cents;
}

Cents operator-(const Cents& c1, const Cents& c2) {
    // implicit call to Cents constructor and operator-(int, int)
    // (direct access to Cents members because of 'friend')
    return c1.m_cents - c2.m_cents; 
}

int main()
{
	Cents cents1{ 8 };
	Cents cents2{ 5 };
	Cents centsSum{ cents1 + cents2 };
    Cents centsDiff {cents1 - cents2};
	std::cout << "I have " << centsSum.getCents() << " cents (sum).\n";
    std::cout << "I have " << centsDiff.getCents() << " cents (diff).\n";

	return 0;
}