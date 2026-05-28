#include <iostream>

int foo(int x) {
    return x + 5;
}

int main() {
    int (*fcnPtr)(int) {&foo}; // could also be just 'foo', implicitly '&foo' anyway, just for the consistency between pointers

    std::cout << (*fcnPtr)(10) << '\n'; // indirection (dereference *) + function call
    std::cout << fcnPtr(10) << '\n'; // implicit indirection + function call
    
    // in order to be extra safe (because function pointers might also be NULLPTR), we can do null-checking:
    if (fcnPtr) {
        fcnPtr(10);
    }
    

    return 0;
}