#include <iostream>
#include <vector>

// Helper function, specifically to shorten casting of index, expressed in a signed T value
template <typename T>
constexpr std::size_t toUZ(T value) {
    // make sure T is an integral type
    static_assert(std::is_integral<T>() || std::is_enum<T>());

    return static_cast<std::size_t>(value);
}

int main() {
    std::vector arr {1, 2, 3, 4, 5}; // we know there are 5 elements, size is not big

    int length {static_cast<int>(arr.size())};
    for (int i {0}; i < length; i++) {
        std::cout << arr[toUZ(i)] << ' ';
    }
    std::cout << '\n';

    return 0;
}