#include <iostream>

namespace A {
    int b {12};
    int commonName() {
        return 5;
    }
}

namespace B {
    int b {22};
    int commonName() {
        return 10;
    }
}

int main() {
    using namespace A;
    using namespace B;

    std::cout << b << '\n'; // both variables
    std::cout << commonName() << '\n'; // ...and functions become ambiguous, no SHADOWING mechanisms are applied
    // Which 'commonName' function should compiler choose ?

    return 0;
}