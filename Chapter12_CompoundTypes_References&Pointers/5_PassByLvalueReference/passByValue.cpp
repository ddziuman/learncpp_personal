#include <iostream>
#include <string>

template <typename T>
void printCopyValue(T y) {
    std::cout << y << '\n';
} // 'y' gets destroyed here

int main() {
    int x {2};

    printCopyValue(x);  // 'x' is 'passed by value' into 'y', meaning 'y' is a separate, new lvalue object, allocated in memory,
                        // but with the value taken from 'x' object [in this context 'x' is basically an rvalue]

    std::string str {"Hello, world, copy me copy me copy me copy me copy me copy me copy me copy me copy my copy me copy me"};
    printCopyValue(str); // now 'str' and 'y' are different expensive objects, with identical value. 'std::string' is class type

    return 0;
} // 'x' gets destroyed here

// Copies from 'passing by value' are independent from objects/rvalues used for their initialization.
// 'Passing by value' is OK and CHEAP when working with fundamentals (int, char, bool, etc.).
// 'Passing by value' is EXPENSIVE and INEFFICIENT when working with compound types, like class types.