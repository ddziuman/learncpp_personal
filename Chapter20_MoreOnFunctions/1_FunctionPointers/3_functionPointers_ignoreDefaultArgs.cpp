#include <iostream>

void print(int x) {
    std::cout << "print(int)\n";
}

void print(int x, int y = 10) {
    std::cout << "print(int, int = 10)\n";
}

int main() {
    // print(100); // ambiguous function call (function overloads are DIFFERENTIATED, but because of default argument -- this function call is ambiguous)
    // auto fcnPtr {&print}; // cannot deduce type in this case: which one out of the 2 print() to choose?

    void (*fcnPtr)(int) {&print};
    fcnPtr(100);
    // fcnPtr(100, 20); // too many arguments (fcnPtr is only pointing at the ONE OVERLOAD, one specific function)


    // If we just need one function call without default arguments or creating new function pointer variables:
    static_cast<void(*)(int)>(print)(100);

    return 0;
}