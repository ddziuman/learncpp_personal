#include <iostream>
void ZeroInit(int*& ptr) { ptr = new int(0); }

int* dynamicZero() { return new int(0); }

int main() {

    int* intPtr = dynamicZero();
    // ZeroInit(intPtr);
    std::cout << *intPtr << std::endl; // --> ?

    delete intPtr;
    return 0;
}