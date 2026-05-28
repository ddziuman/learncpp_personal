#include <new>

int doAllocAndCalc() {
    int* ptr {new (std::nothrow) int{5}};
    if (!ptr) return 0;

    return *ptr + 10; // oops: the 'ptr' is now lost and we have a memory leak of 4 bytes (assuming 'int' is 4 bytes)
}

int main() {
    // Memory leak due to function block scope:
    doAllocAndCalc(); // memory leak

    // Memory leak due to re-assignment:
    int value = 5;
    int* ptr {new (std::nothrow) int{}}; // allocate memory
    ptr = &value; // old address lost, memory leak

    return 0;
}