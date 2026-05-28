#include <iostream>

int main() {
    // (there's no 'short' suffix literal, so I'll just cast it explicitly)
    // Compiler won't produce any warnings about safe numeric conversions, even with conversion warnings enabled
    long a {static_cast<short>(120)};            // short->long is safe
    long double b {1234.23421F};                 // float->long double
    long c {static_cast<unsigned short>(65500u)} // unsigned short -> long
    // etc. 

    return 0;
}