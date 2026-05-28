#include <array>
#include <iostream>

int main() {
    std::array<int, 5> arr1 {1, 2, 3, 4, 5}; // aggregate initialization

    std::array<int, 10> arr2 {}; // elements value-initialized of the type [or from default-initializers if any]

    std::array<int, 5> arr3; // mostly, elements left uninitialized


    // PASSING LESS OR MORE ELEMENTS THAN LENGTH:

    std::array<int, 3> more {1, 2, 3, 4, 5}; // compilation error

    std::array<int, 10> less {-1, -2, -3}; // the first 3 are aggregate-initialized, the left 7 -- value-initialized

    
    return 0;
}