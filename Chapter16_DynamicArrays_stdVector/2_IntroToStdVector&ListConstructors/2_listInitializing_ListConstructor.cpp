#include <vector>

int main() {
    // Direct-list initialization for most of the standard CONTAINERS --> special CONTAINER list-constructor is called
    // List constructor ensures there's
    // 1) Enough storage (capacity) to store all elements passed
    // 2) Sets "length" to the count of passed elements
    // 3) Initializes each element with the values passed (in sequential order)
    std::vector<int> v1 {1, 2, 3, 4, 5};

    // [C++17] automatic CTAD for 'std::vector':
    std::vector vowels {'a', 'i', 'u', 'e', 'o'};

    return 0;
}