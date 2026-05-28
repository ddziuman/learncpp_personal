#include <iostream>
#include <string>

void printByReference(std::string& y) {
    std::cout << y << '\n';
} // 'y' reference to 'str' gets destroyed here

int main() {
    std::string str {"Hello, world, copy me copy me copy me copy me copy me copy me copy me copy me copy my copy me copy me"};
    printByReference(str); // 'y' lvalue reference is BOUND to 'str' std::string [CHEAP, EFFICIENT]

    return 0;
} // 'str' gets destroyed here

// References from 'passing by reference' are BOUND to objects/lvalues used for their initialization.
// 'Passing by reference' is NOT WORTH IT when working with fundamentals (int, char, bool, etc.).
// 'Passing by reference' is CHEAP and EFFICIENT when working with compound types, like class types.