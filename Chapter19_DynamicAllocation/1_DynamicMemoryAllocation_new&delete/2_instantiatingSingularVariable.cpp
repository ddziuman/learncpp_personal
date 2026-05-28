#include <iostream>

int main() {
    int* ptr1 {new int(10)}; // request 4 bytes of memory from heap for int
    int* ptr2 {new int{15}}; // request 4 bytes of memory from heap for int
    int* ptr3 = ptr2; // now 'ptr3' also holds address of 'ptr1'

    delete ptr1; // return 4 bytes back to the OS
    ptr1 = nullptr; // re-validate the pointer from stack - make it nullptr to explicitly show it is not pointing at anything accessible

    delete ptr2; // return 4 bytes back to the OS
    ptr2 = nullptr; // re-validate the pointer from stack - make it nullptr to explicitly show it is not pointing at anything accessible

    // 'ptr3' is still DANGLING, so better to not forget about it as well!
    ptr3 = nullptr;


    // Set deleted pointers to nullptr unless they are going out of scope immediately afterward.

    return 0;
}