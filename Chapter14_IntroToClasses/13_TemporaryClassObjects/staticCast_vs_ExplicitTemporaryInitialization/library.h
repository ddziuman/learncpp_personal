#include <string>
#include <iostream>

// Suppose this is (kind of) 3rd party library, backwards-compatible with C++11

void printString(const std::string &s)
{
    std::cout << s << '\n';
}