#include <iostream>

class Cents
{
private:
	int m_cents {};

public:
	explicit Cents(int cents) : m_cents{ cents } { }

    // Cents + Cents
    friend Cents operator+(const Cents& c1, const Cents& c2);

	// add Cents + int using a friend function
	friend Cents operator+(const Cents& c1, int value);

	// add int + Cents using a friend function
	friend Cents operator+(int value, const Cents& c1);


	int getCents() const { return m_cents; }
};

Cents operator+(const Cents& x, const Cents& y) {
    std::cout << x.m_cents << '\n';
    std::cout << "operator+(Cents, Cents)\n";
    // this is going to be called BOTH for operator+(x, y) and operator(y, x), for when 'x' and 'y' are of Cents type
    return Cents {x.m_cents + y.m_cents};
}

// note: this function is not a member function!
Cents operator+(const Cents& x, int y)
{
    std::cout << "operator+(Cents, int).\n";
    // this is going to be called ONLY for when 'x' is Cents and 'y' is int (not vice versa)
	return Cents { x.m_cents + y };
}

// note: this function is not a member function!
Cents operator+(int x, const Cents& y)
{
    // this is going to be called ONLY for when 'x' is int, and 'y' is Cents (not vice versa)
    std::cout << "operator+(int, Cents).\n";
	return Cents { y.m_cents + x };
}

int main()
{
    Cents c1 {Cents{10} + Cents{20}}; // operator+(Cents, Cents)
    Cents c2 {Cents{20} + Cents{10}}; // operator+(Cents, Cents)
	Cents c3 {Cents{4} + 6}; // operator+(Cents, int)
	Cents c4 {6 + Cents{4}}; // operator+(int, Cents)

	std::cout << "I have " << c1.getCents() << " cents.\n";
	std::cout << "I have " << c2.getCents() << " cents.\n";
    std::cout << "I have " << c3.getCents() << " cents.\n";
	std::cout << "I have " << c4.getCents() << " cents.\n";
	return 0;
}