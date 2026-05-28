#include <iostream>

int main() {
    // About void pointer with 'nullptr':
    void* ptr {nullptr}; // void pointer is still a pointer, and therefore -- can be null ('nullptr' value)
    std::cout << *static_cast<int*>(ptr) << '\n'; // is treated as "dereferncing a null pointer-to-int" (which is UB, usually a crush)

    // About void pointers to heap memory:
    void* ptrDyn {new int}; // also, malloc()/calloc() C-style functions that are used internally for "new", they return a void*, not T*!
    // delete ptrDyn; // UB, trying to free memory of void* ("delete" inner allocator has to know the SIZE of what is being deleted)
    delete static_cast<int*>(ptrDyn);

    // About void pointer and pointer arithmetics
    void* ptr3 {nullptr};
    // std::cout << ptr3 + 10 << '\n'; // illegal, Pointer Arithmetics REQUIRES pointers to store data about SIZE of the object type

    // About "void references" -- they don't exist
    int a {10};
    void& voidRef {a}; // illegal, very much contradicts to the reference semantics (but in terms of CS -- is possible)

    return 0;
}   