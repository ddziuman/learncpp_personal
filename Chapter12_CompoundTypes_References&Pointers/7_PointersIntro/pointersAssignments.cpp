#include <iostream>

int main() {
    int x {5};
    int* xPtr {&x};

    // Using pointers, we can use assignment '=' in 2 ways:
    // 1) Changing the pointing address:
    int y {10};
    xPtr = &y;              // now 'xPtr' address is of 'y' object ('xPtr' pointing to 'y' now)

    // 2) Changing the value of the pointed object, by first dereferencing the pointer
    *xPtr = x;
    std::cout << y << '\n'; // now 'y' contains the value from 'x'


    return 0;
}