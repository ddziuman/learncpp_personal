#include <iostream>

int main() {
    // Null pointers can be created using:
    // 1) Value-initialization:
    int* xPtr {};  // 'x' is a null pointer (its address is null)

    // 2) 'nullptr' null pointer literal
    int y {5};
    int* yPtr {&y};
    yPtr = nullptr;

    std::cout << *yPtr << '\n'; // ERROR: runtime segmentation fault [null pointer dereference]

    // 3) 0 (legacy way)
    int* legacyNullPtr1 {0};

    // 4) NULL (legacy way)
    int* legacyNullPtr2 {NULL};

    return 0;
}