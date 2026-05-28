#include <iostream>
#include <iterator>
#include <algorithm>

int main() {
    int array[] {30, 40, 20, 10, 50};

    std::sort(std::begin(array), std::end(array));

    for (int i {0}; i < std::size(array); i++) {
        std::cout << array[i] << ' ';
    } // could've been range-based loop as well

    std::cout << '\n';

    return 0;
}