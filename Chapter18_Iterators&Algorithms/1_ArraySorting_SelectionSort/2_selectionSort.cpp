#include <iostream>     
#include <iterator>     // for 'std::size'
#include <utility>      // for 'std::swap'

int main() {
    int array[] {30, 50, 20, 10, 40};
    for (auto i : array) {
        std::cout << i << ' ';
    }
    constexpr int size {std::size(array)};

        // Selection sort:
    for (int startIndex {0}; startIndex < size - 1; startIndex++) {
        int currentMinIndex {startIndex};

        for (int currentIndex {startIndex + 1}; currentIndex < size; currentIndex++) {
            if (array[currentIndex] <= array[currentMinIndex]) {
                currentMinIndex = currentIndex;
            }
        }

        std::swap(array[startIndex], array[currentMinIndex]);
    }
    std::cout << '\n';
    for (auto i : array) {
        std::cout << i << ' ';
    }

    return 0;
}