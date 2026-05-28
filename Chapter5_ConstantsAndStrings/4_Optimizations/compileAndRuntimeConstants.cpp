#include <iostream>

int five()
{
    return 5;
}

 // 'x' is a runtime constant, because 'pass()' may be called with different arguments
int pass(const int x)
{
    return x;
}

int main()
{
    // Non-constants:
    [[maybe_unused]] int a { 5 };

    // Compile-time constants:
    [[maybe_unused]] const int b { 5 };
    [[maybe_unused]] const double c { 1.2 };
    [[maybe_unused]] const int d { b };

    // Runtime constants:
    [[maybe_unused]] const int e { a };       // a is non-const
    [[maybe_unused]] const int f { e };       // e is a runtime constant
    [[maybe_unused]] const int g { five() };  // temporary return object value is runtime constant --> 'g' is runtime constant
    [[maybe_unused]] const int h { pass(5) }; // temporary return object value is runtime constant --> 'h' is runtime constant

    return 0;
}