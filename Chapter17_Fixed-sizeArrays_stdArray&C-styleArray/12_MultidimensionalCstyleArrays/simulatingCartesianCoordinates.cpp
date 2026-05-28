#include <iostream>
#include <iterator>

int main() {
    int arr[5][5] {};

    // The second dimension of array           == The Y-Axis
    // The first dimension of array (elements) == The X-Axis

    for (std::size_t y{0}; y < std::size(arr); ++y) // outer loop is rows / y
    {
        for (std::size_t x{0}; x < std::size(arr[0]); ++x) // inner loop is columns / x
            std::cout << arr[y][x] << ' '; // index with y (row) first, then x (col)
    }

    // In Math, we are usually accessing elements like this: (x, y), but in C++ arrays we shall
    // first indicate the HIGHER dimension and then the LOWER dimension, so the element (x,y) in cartesian is [y][x] in array

    return 0;
}