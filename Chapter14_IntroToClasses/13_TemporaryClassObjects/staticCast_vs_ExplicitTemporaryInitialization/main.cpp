#include "library.h"
#include <iostream>
#include <string>
#include <string_view>

int main()
{
    std::string_view sv { "Hello" };

    // We want to print sv using the printString() function

    printString(sv); // compile error: a std::string_view won't implicitly convert to a std::string [performance reasons]

    printString( static_cast<std::string>(sv) ); // Case 1: static_cast returns a temporary std::string direct-initialized with sv
    printString( std::string { sv } );           // Case 2: explicitly creates a temporary std::string list-initialized with sv


    printString( std::string ( sv ) );           // Case 3: C-style cast returns temporary std::string direct-initialized with sv (avoid this one!)

    // Mostly, for class types prefer explicit temporary direct-list-initialization '{}',
    // [protects against narrowing conversions, precedence of list constructors, more uniform, can
    // accept more than 1 argument, etc.]

    // Prefer 'static_cast' to create temporaries in those cases, where need a narrowing conversion,
    // or to avoid list constructors [further topic 16.2]

    return 0;
}