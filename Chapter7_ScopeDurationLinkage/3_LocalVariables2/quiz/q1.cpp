#include <iostream>
#include <utility>

int main() {
    std::cout << "Enter an integer: ";
    int smaller {};
    std::cin >> smaller;

    std::cout << "Enter a larger integer: ";
    int larger {};
    std::cin >> larger;

    if (smaller > larger) {
        int temp {smaller};
        smaller = larger;
        larger = temp;
        // std::swap(smaller, larger);
        std::cout << "Swapping the values...\n";
    } // 'temp' is destroyed

    std::cout << "The smaller value is " << smaller << '\n';
    std::cout << "The larger value is " << larger << '\n';

    // Therefore, 'smaller' and 'larger' values are order-agnostic from user. They are going to be swapped in case of 'user error'
    // The swap operation of 2 values is standardized, so we can use 'std::swap()' from <utility> standard header

    return 0;
} // 'larger', 'smaller' are destroyed