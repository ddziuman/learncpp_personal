#include <iostream>

// Pointers can also be passed 'by reference', as all the regular objects can.
// This way, no new pointer parameter gets created, just a reference

void nullify(int*& ptrRef) { // a function to encapsulate pointer nullification
    ptrRef = nullptr;
}

void printNonConstRef(const int*& ptrRef) {
    if (ptrRef) {
        std::cout << *ptrRef << '\n'; // dereferncing the reference to the pointer
    }
}

void printConstRef(const int* const& ptrConstRef) {
    if (ptrConstRef) {
        std::cout << *ptrConstRef << '\n';
    }
}

int main() {
    int x {5};
    int* xPtr {&x};

    std::cout << "xPtr is " << (xPtr ? "non-null\n" : "null\n");

    nullify(xPtr); // functions expects pointer to int argument

    std::cout << "xPtr is " << (xPtr ? "non-null\n" : "null\n");

    double y {-2.1};
    double* yPtr {&y};

    // non-const references cannot be initialized with non-type-matching lvalues, even trivial 
    //  [pointer-to-non-const !== pointer-to-const] = non-const reference cannot be initialized 
    printNonConstRef(xPtr); 

    // const references CAN be initialized with other types, if they are convertable in type-matching temporary 
    //  [pointer-to-non-const --> pointer-to-const temporary] = const reference gets initialized
    printConstRef(xPtr); 

    printConstRef(yPtr);
    // // pointer trivial conversions DO NOT INCLUDE changing the core type of pointed object
    // [double* --> int* is not possibele] = const reference cannot be initialized

    printConstRef(5);
    // pointer initialization WON'T specifically create objects to then take address of them, pointer initialization requires
    // an established object address / another pointer.
    // [int --> int* is not possible] = const reference cannot be initialized

    return 0;
}