#include <iostream>

// "Narrowing conversions" are usually extended by compiler extensions, which may allow them.
// Therefore, when talking about them, we suppose "-pedantic-errors" is enabled, disabling non-ISO extensions

void foo(unsigned int u) {}

int main() {
    // Narrowing conversion: a conversion between 2 numeric types,
    // where the DESTINATION type cannot possibly hold all the values of the SOURCE type.
    // May be from REINTERPRETIVE category or from LOSSY category of numeric conversions

    int s {5};
    [[maybe_unused]] unsigned int u {s}; // compile error: runtime narrowing conversion int -> unsigned int in {}
    foo(s); // possible warning: runtime narrowing conversion int->(unsigned int) due to copy-initialization of 'u'

    return 0;
}