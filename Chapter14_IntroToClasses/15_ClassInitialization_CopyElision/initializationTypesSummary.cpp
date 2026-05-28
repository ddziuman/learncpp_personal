#include <iostream>

class Foo
{
public:

    // Default constructor
    Foo()
    {
        std::cout << "Foo()\n";
    }

    // Normal constructor
    Foo(int x)
    {
        std::cout << "Foo(int) " << x << '\n';
    }

    // Copy constructor
    Foo(const Foo&)
    {
        std::cout << "Foo(const Foo&)\n";
    }
};

int main()
{
    // Calls Foo() default constructor
    Foo f1;           // default initialization
    Foo f2{};         // value initialization (preferred)

    // Calls foo(int) normal constructor
    Foo f3 = 3;       // copy initialization (non-explicit constructors/conversions only)
    Foo f4(4);        // direct initialization`
    Foo f5{ 5 };      // direct list initialization (preferred, will prioritize list constructors, disallows narrowing conversion)
    Foo f6 = { 6 };   // copy list initialization (non-explicit constructors/conversions only, will prioritize list constructors, disallows narrowing conversion)

    // Calls foo(const Foo&) copy constructor
    Foo f7 = f3;      // copy initialization
    Foo f8(f3);       // direct initialization
    Foo f9{ f3 };     // direct list initialization (preferred)
    Foo f10 = { f3 }; // copy list initialization

    // In certain circumstances, some of the initializations may be disabled.
    // For example, Regular constructor MIL disallows copy initializations, supports only direct ones.

    return 0;
}