#include <iostream>
// "Narrowing conversions" are usually extended by compiler extensions, which may allow them.
// Therefore, when talking about them, we suppose "-pedantic-errors" is enabled, disabling non-ISO extensions

void foo(unsigned int) {}

int main() {
    // If narrowing conversion SOURCE type value is CONSTANT EXPRESSION (constexpr),
    // and its value is EQUALLY CONVERTIBLE to DESTINATION TYPE, then it is not errornous and SAFE,
    // even in contexts that disable narrowing conversions.

    // SAFE: (no error/warning, even with -pedantic-errors)
    constexpr int a {5};
    unsigned int ua {a}; // (int)5 --> (unsigned int)5, constant expression source + equal == no error, safe
    foo(a); // (int)5 --> (unsigned int)5, constant expression source + equal == no error, safe

    // UNSAFE: (error even without -pedantic-errors)
    constexpr int b {-10};
    unsigned int ub {b}; // (int)-10 --> (unsigned int), constant expression source + NOT equal == ERROR of narrowing conversion
    foo(b); // (int)-10 --> (unsigned int), constant expression source + NOT equal == WARNING of narrowing conversion

    // Such safe conversions from constexpr 'signed int'-->'std::size_t' are very usual when working
    // with array's size and indexing.


    return 0;
}