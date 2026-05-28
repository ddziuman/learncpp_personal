#include <string_view>
#include <iostream>

int main() {
    using namespace std::string_view_literals;

    // 'sv' literal suffix is useful for type deduction, when using 'auto' keyword
    // (as well as 's' for std::string)

    std::cout << "This is string_view literal"sv;


    // std::string_view can also be a compile-time constant with 'constexpr',
    // (std::string CANNOT)
    // constexpr std::string str1 {"This is bad"}; // compile error

    constexpr std::string_view sv1 {"This is fine"};
    std::cout << sv1 << '\n'; // => std::cout << "This is fine\n"; in compile-time

    return 0;
}