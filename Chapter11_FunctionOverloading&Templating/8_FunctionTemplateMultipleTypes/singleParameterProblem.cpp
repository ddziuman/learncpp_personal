#include <iostream>

template <typename T>
T max(T x, T y) {
    return (x < y) ? y : x;
}

int main() {
    std::cout << max(2, 3) << '\n';     // no exact matches, deduced to 'int max(int, int)';
    std::cout << max(2.5, 3.5) << '\n'; // no exact matches, deduced to 'double max(double, double)'


    std::cout << max(2, 3.5) << '\n';   // ambiguous deduced template parameter: T = int or T = double? Ambiguous match error

    // Of course, this problem is SOLVABLE using explicit type cast or explicit type arguments:
    // 1) Type casting:
    std::cout << max(static_cast<double>(2), 3.5) << '\n';

    // 2) Explicit type arguments:
    std::cout << max<double>(2, 3.5);

    // But it can also be "fixed" at the definition level: providing TWO template type parameters
    // 3) Templating with multiple types
    
    return 0;
}