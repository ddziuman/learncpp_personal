#include <cmath> // for std::sqrt
#include <iostream>

template <double D> // [C++20 is required for floating point non-type parameters]
double getSqrt() {
    static_assert(D >= 0.0, "getSqrt(): D must be non-negative"); // much better than 'assert()'

    if constexpr (D >= 0)
        return std::sqrt(D); // strangely, std::sqrt isn't a constexpr function (until C++26)

    return 0.0;
}

int main()
{
    std::cout << getSqrt<5.0>() << '\n';
    std::cout << getSqrt<-5.0>() << '\n'; // error during COMPILE-TIME, not runtime

    return 0;
}