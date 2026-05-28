#include <iostream>
#include <array>

int main() {
    std::array elems {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    std::cout << elems.size() << '\n'; // from general standard container classes API 'size()'

    // [Since C++17]
    std::cout << std::size(elems) << '\n'; // from 'std::size()' non-member function to get unsigned size of container

    // [Since C++20]
    std::cout << std::ssize(elems) << '\n'; // from 'std::ssize()' non-member function to get SIGNED counterpart to 'std::size_type' of the container (here: std::size_t)

    // The length value we get from these functions, is ALWAYS CONSTEXPR, meaning it can be used in constant expressions
    // and defined in compile-time
    constexpr int length {elems.size()}; // although, Visual Studio would trigger false warning here (C4365), Microsoft error
    

    return 0;
}