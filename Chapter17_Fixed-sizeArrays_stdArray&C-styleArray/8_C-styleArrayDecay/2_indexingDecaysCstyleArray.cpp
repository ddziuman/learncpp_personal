#include <iostream>

int main() {
    const int arr[] {1, 2, 3, 4, 5};
    const int* decayPtr {arr};

    std::cout << decayPtr[2] << '\n'; // pointer arithmetic '[]' overload, actually accessing 3rd element of the array
    std::cout << arr[2] << '\n'; // 1) implicitly decaying 'arr' to a pointer, 2) pointer arithmetic '[]' overload, accessing 3rd element of the array

    return 0;
}