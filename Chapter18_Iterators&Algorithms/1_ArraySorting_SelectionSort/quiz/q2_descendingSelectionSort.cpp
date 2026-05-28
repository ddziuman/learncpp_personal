#include <utility>
#include <iostream>
#include <iterator>

int main() {
    int array[] {20, 50, 40, 90, 30, 30};
    constexpr int size {std::size(array)};

    // Selection sort (desc. order):
    // [basically, the only change is to look for the MAXIMUM value, not MINIMUM]
    for (int startIndex {0}; startIndex < size - 1; startIndex++) {
        int maxIndex {startIndex};

        for (int maxLookupIndex {maxIndex + 1}; maxLookupIndex < size; maxLookupIndex++) {
            if (array[maxLookupIndex] > array[maxIndex]) {
                maxIndex = maxLookupIndex;
            }
        }
        std::swap(array[startIndex], array[maxIndex]);
    }

    // Print elements:
    for (auto e : array) {
        std::cout << e << ' ';
    }


    return 0;
}