#include <iostream>
#include <cassert>

// "Class invariant" is the isolated condition of the object that must not be violated in order
// for object to be considered in "valid state".
// If class invariant gets violated, objet is in invalid state and its further use may cause underfined behaviour (UB).

// There's no practical mechanism to eforce class invariant for 'struct' class types

struct Fraction
{
    int numerator { 0 };
    int denominator { 1 }; // class invariant: should never be 0
};

void printFractionValue(const Fraction& f)
{
    assert(f.denominator != 0); // this "solves problem" for function, but the CORE of the problem is still in tact
                                // [f.denominator got initialized/assigned to 0? -- class invariant violated for Fraction]

    std::cout << f.numerator / f.denominator << '\n';
}

int main()
{
    Fraction f { 5, 0 };   // create a Fraction with a zero denominator (violating class invariant for Fraction)
    printFractionValue(f); // cause divide by zero error (further use of this Fraction object)

    return 0;
}