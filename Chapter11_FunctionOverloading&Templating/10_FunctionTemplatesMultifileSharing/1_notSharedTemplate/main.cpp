#include <iostream>

// Function template forward declaration here.
// Compiler can't see full definition, therefore it can't generate any instances,
// and expecting to have them from the outside

template <typename T>
T addOne(T x); // function template forward declaration

int main() {
    std::cout << addOne(1) << '\n';
    std::cout << addOne(2.3) << '\n';

    return 0;
}