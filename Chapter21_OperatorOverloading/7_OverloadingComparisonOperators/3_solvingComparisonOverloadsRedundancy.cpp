#include <iostream>

class Cents
{
private:
    int m_cents;

public:
    Cents(int cents)
        : m_cents{ cents }
    {}

    // we actually define only operator== (for equality)
    friend bool operator== (const Cents& c1, const Cents& c2) { return c1.m_cents == c2.m_cents; }

    // (then operator!= is just !(operator==))
    friend bool operator!= (const Cents& c1, const Cents& c2) { return !(c1 == c2); }

    // ...and actually define operator< (for comparison) [everything else is just derived from these two (equality, less-than)]
    friend bool operator< (const Cents& c1, const Cents& c2) { return c1.m_cents < c2.m_cents; }

    // then operator> is just operator< with switched operands:
    friend bool operator> (const Cents& c1, const Cents& c2) { return c2 < c1; }

    // then opertor<= is just !(operator>)
    friend bool operator<= (const Cents& c1, const Cents& c2) { return !(c1 > c2); }

    // then operator>= is just (!operator<)
    friend bool operator>= (const Cents& c1, const Cents& c2) { return !(c1 < c2); }

};

int main()
{
    Cents dime{ 10 };
    Cents nickel{ 5 };

    if (nickel > dime)
        std::cout << "a nickel is greater than a dime.\n";
    if (nickel >= dime)
        std::cout << "a nickel is greater than or equal to a dime.\n";
    if (nickel < dime)
        std::cout << "a dime is greater than a nickel.\n";
    if (nickel <= dime)
        std::cout << "a dime is greater than or equal to a nickel.\n";
    if (nickel == dime)
        std::cout << "a dime is equal to a nickel.\n";
    if (nickel != dime)
        std::cout << "a dime is not equal to a nickel.\n";

    return 0;
}