#include <array>
#include <iostream>

int main() {
    // [As of C++20]
    constexpr std::array<int> arr1 {1, 2, 3, 4, 5}; // partial CTAD doesn't work, length TA is missing

    constexpr std::array<5> arr2 {1.1, 2.2, 3.3, 4.4}; // partial CTAD doesn't work, type TA is missing


    // [Since C++20]
    constexpr auto arr3 {std::to_array<int>({6, 5, 4, 3, 2})}; // partial FTAD would deduce length, but this approach might be inefficient (temporary + copy initialization)

    return 0;
}