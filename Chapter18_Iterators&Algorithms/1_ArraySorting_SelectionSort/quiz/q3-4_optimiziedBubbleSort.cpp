#include <iostream>
#include <iterator>
#include <utility>

int main() {
    int array[] {6, 3, 2, 9, 7, 1, 5, 4, 8};
    constexpr int size {std::size(array)};

    // Bubble sort (asc.):
    for (int iteration {0}; iteration < size - 1; iteration++) {
        int beforeSortedIndex {std::size(array) - 1}; // a little optimization ot the bubble sort to not do unnecessary comparisons
        bool swapped {false};
        for (int compareIndex {0}; compareIndex < beforeSortedIndex; compareIndex++) {
            if (array[compareIndex] > array[compareIndex+1]) {
                std::swap(array[compareIndex], array[compareIndex + 1]);
                swapped = true;
            }
        }
        if (!swapped) { // a little optimization to stop entire loop if array is already sorted by some iteration
            std::cout << "Early termination on iteration " << iteration + 1 << '\n';
            break;
        }
        beforeSortedIndex--;
    }


    for (auto e : array) {
        std::cout << e << ' ';
    }
    std::cout << '\n';



    return 0;
}