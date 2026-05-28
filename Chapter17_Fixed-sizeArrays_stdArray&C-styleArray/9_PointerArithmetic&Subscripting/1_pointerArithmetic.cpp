#include <iostream>


int main() {
    int arr[5] {1, 2, 3, 4, 5};
    int* ptr {&arr[0]};

    std::cout << ptr << '\n';
    std::cout << (ptr + 1) << '\n'; // (1 element) + 4 bytes = (2 element) [assuming sizeof(int) = 4]
    std::cout << (ptr - 1) << '\n'; // address 4 bytes before the 1 element 
    // (actually, the (ptr - 1) is UB, because  pointer arithmetic only DEFINED within array's range + 1 element past-the-end

    ptr++; // same as 'ptr = ptr + 1', where ptr + 1 is calculating next element address based on type sizing (4 bytes)
    ptr--; // same as 'ptr = ptr - 1', where ptr - 1 is calculating previous element address based on type sizing (4 bytes)

    // (non-array pointer arithmetic is also UB, but is generally treated by compilers as valid, though not reliable:)
    int notArrValue {5};
    int* notArrPtr {&notArrValue};
    notArrPtr++;    // UB
    notArrPtr - 1;  // UB

    return 0;
}