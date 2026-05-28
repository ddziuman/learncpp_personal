#include <iostream>

int main() {
    int* arr {new int[5]{}}; // value-initializing

    // Before C++11:
    int* arr2 {new int[5]};
    arr2[0] = 1;
    arr2[1] = 2;
    arr2[2] = 3;
    arr2[3] = 4;
    arr2[4] = 5;

    // Since C++11: [becomes possible to use initializer list for dynamic-allocated arrays]
    int* arr3 {new int[] {1, 2, 3, 4, 5}}; // top-dimension size in such case can be deduced, similar to automatic c-style arrays

    // About resizing:
    // dynamic arrays do not support any special API for dynamic resizing the array, although it can be implemented.
    // Standard container class 'std::vector' already provides this functionality for us and is based on DMA and resizing

    return 0;
}