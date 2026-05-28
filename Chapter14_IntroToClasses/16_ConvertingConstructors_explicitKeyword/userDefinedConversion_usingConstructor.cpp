#include <iostream>

class Foo
{
private:
    int m_x{};
public:
    // A constructor with 1 mandatory parameter and other params (if any) -- with default values, can be used
    // as user-defined IMPLICIT CONVERTING CONSTRUCTOR (T -> Foo), where T is type of the 1 mandatory parameter
    // All converting constructors are IMPLICIT by default, unless 'explicit' keyword is used to exclude it from
    // implicit user-defined conversions and require explicit constructor calls via initializtion

    // This one-int-parameter constructor CAN FACILITATE implicit conversion (int->Foo), so it's converting constructor
    Foo(int x)
        : m_x{ x }
    {
    }

    int getX() const { return m_x; }
};

void printFoo(Foo f) // has a Foo parameter
{
    std::cout << f.getX();
}

int main()
{                // [Pre-C++17, non-mandatory copy elision]: temporary Foo is created as argument, then copy-constructor is used to construct 'f'
    printFoo(5); // [C++17] converting regular constructor Foo(int) is used to initialize 'f' with 5 (copy eliding unnecessary temporary)

    return 0;
}