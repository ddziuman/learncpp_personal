#include <iostream>

namespace A {
    int commonName() {
        return 5;
    }
}

int commonName() { 
    return 10;
}

int main() {
    using namespace A;
    // int commonName {15}; local variables will SHADOW any other that come from outside, doesn't matter ordering of using-statements

    std::cout << commonName() << '\n'; 
    // Functions won't shadow anything from the outside, their calls just become "ambiguous"
    // Which 'commonName' function should compiler choose?

    return 0;
}