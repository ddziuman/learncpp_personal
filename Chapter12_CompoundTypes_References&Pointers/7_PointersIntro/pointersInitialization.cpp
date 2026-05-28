#include <iostream>

int main() {
    // Declaring pointers:
    double* ptr1;                   // OK

    double* ptr2, ptr3;             // NOT OK, 'ptr3' is double, while 'ptr2' is double*


    // Initializing pointers
    int x {5};
    bool finished {true};

    int* garbagePtr;                // hold 'garbage' address
    int* nullPtr {};                // holds null pointer [value-initialization]
    int* ptrX {&x};                 // holds address of 'x'

    int* intPtr {&finished};        // ERROR: address of bool, expected address of int
    int* somePtr {5};               // ERROR: pointers WON'T create any temporaries to point at
    int* unknownPtr {0x0012FF7C};   // ERROR: any plain number is treated as literal, not an address

    // Dereferencing pointers
    std::cout << x << '\n';
    std::cout << *ptrX << '\n'; // 'retrieve int object by ptrX address value'



    return 0;
}