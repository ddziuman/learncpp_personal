#include <iomanip> // to output boolean values as strings
#include <iostream>

int main() {
    int arr[5] {1, 2, 3, 4, 5};

    auto ptr {arr}; // 'ptr' is decayed array pointer to first element [+ remember that 'auto' type deduction can't deduce int[5], it doesn't work with c-style arrays]

    std::cout << std::boolalpha << (typeid(ptr) == typeid(int*)) << '\n'; // proof that 'ptr' is a pointer
    std::cout << std::boolalpha << (typeid(ptr) == typeid(arr)) << '\n'; // proof that C-style array is not implicitly converted in 'typeid'
    std::cout << std::boolalpha << (&arr[0] == ptr) << '\n'; // proof that 'ptr' is indeed pointing at the 'arr' first element

    // [There's nothing special about c-style array decayed pointer, it's just like any other pointer]

    // [C-style array decay effectively means "loss of length type information"
    // because the LENGTH is part of C-style array type definition]

    return 0;
}

