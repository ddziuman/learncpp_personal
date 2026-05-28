#include <iostream>

int main() {
    int arr[] {1, 2, 3, 4, 5};

    std::cout << sizeof(arr) << '\n'; // expected: 5 * 4 = 20 (assuming 'int' is 4 bytes).
    
    // C-style arrays don't store any overhead, apart from their elements (not even length is stored, but calced in runtime?)

    return 0;
}