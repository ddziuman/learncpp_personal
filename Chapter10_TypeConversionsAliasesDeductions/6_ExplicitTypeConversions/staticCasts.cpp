#include <iostream>

int main() {
    // The most common and safe way of casting is 'static_cast'.
    // Static casting is
    // 1) checked in compile-time (for 'constexpr' even performed in compile-time)
    // 2) used for explicit narrowing conversions ==> can produce real errors, not just warnings
    // 3) creates a TEMPORARY OBJECT containing value of destination type

    // int x {static_cast<int>("Hello")}; // invalid!

    char ch {'y'};
    std::cout << static_cast<int>(ch) << '\n'; // temporary 'int' containing char code to display as numeric value, not a char

    int result {static_cast<int>(100 / 2.5)}; // intentional, explicit narrowing conversions, losing some 'double' data

    int x {10};
    int y {4};

    // explicit conversion to get 'double / int' arithmetic conversion that resolves to 'double' common type
    std::cout << static_cast<double>(x) / y << '\n'; 
}