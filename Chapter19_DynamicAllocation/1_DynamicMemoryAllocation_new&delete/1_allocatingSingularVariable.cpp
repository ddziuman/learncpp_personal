#include <iostream>

int main() {
    new int; // dynamically allocating 'int' object (and discarding it -- memory leak!)

    int* num {new int}; // saving the pointer returned from operator-new in a pointer-to-int variable 'num'

    *num = 10; // assigning value to the dynamically allocated memory

    // As dynamically allocated objects are stored in HEAP, the pointers are still stored in STACK, so
    // accessing heap-stored objects is slower: it requires 2 steps:
    // 1) access address of object in heap (via a pointer from stack)
    // 2) actually access the object by this address (in heap)

    // On the other hand, for stack-allocated objects the compiler knows the (virtual?) address of 
    // stack-allocated objects, it can go directly to that address to get a value (requires 1 step)

    return 0;
}