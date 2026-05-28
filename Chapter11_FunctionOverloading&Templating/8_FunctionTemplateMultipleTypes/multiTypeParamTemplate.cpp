#include <iostream>
#include <type_traits>

// A function template with 2 type template parameters, implicitly INCLUDES previous <T, T> case 
// [Forward-declarable, because 'auto' is supplied with trailing return type]

template <typename T, typename U>
auto max(T x, U y) -> std::common_type_t<T, U>;

// [explicitly using simple function call syntax '()' as most usual, to take non-template matches into resolve]
int main() {
    std::cout << max(1, 2) << '\n';         // deduces 'max(int, int)'
    std::cout << max(2.45, 3.5) << '\n';    // deduces 'max(double, double)'
    std::cout << max(2, 3.5) << '\n';       // deduces 'max(int, double)'
    std::cout << max(3.5, 2) << '\n';       // deduces 'max(double, int)'

    return 0;
}

template <typename T, typename U>
auto max(T x, U y) -> std::common_type_t<T, U> {
    return (x < y) ? y : x;
}