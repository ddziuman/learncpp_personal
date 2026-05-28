#include <iostream>

struct TestData {
    double a {10.0};
    double* b {&a}; // non-owning pointer on stack automatic memory
    double* c {new double{20.0}}; // owning pointer on heap dynamic memory
};

int main() {
    int num {5}; // 'num' is 4 bytes on stack, automatic storage

    int* dynum {new int{5}}; // 'dynum' is 4 bytes on heap for 'int' + 8 bytes on 'int*' on stack, 
                             // dynamic storage (EVERYTHING DYNAMIC is accessed via POINTER ON STACK)
    std::cout << *dynum << '\n';

    TestData stackData {}; // 'stackData' is on stack with automatic storage (double + double* + double* are ON STACK)
                      // (but MEMORY LEAK on "double* c" which is by itself owning dynamic memory pointer)

    TestData* dynamData {new TestData}; // 'dynamData' is on heap with dynamic storage (double + double* + double* are ON HEAP), while 'TestData*' pointer is ON STACK
    delete dynamData; // deletes (double + double* + double*) from HEAP 
                      // (but MEMORY LEAK on "double* c" which is by itself owning dynamic memory pointer)
    
    // Therefore, if a type is intended to hold an owning-pointer to dynamic memory, then ideally IT HAS TO FREE IT
    // in some way, for example via a "destructor". (otherwise memory leaks may follow)

    // Also, I assume fundamental (non-member) types and pointers are primarily stored ON STACK, whilst bigger data types and collections -- ON HEAP

    delete dynum;



    return 0;
}