#include <iostream>
#include <array>
#include <string_view>

namespace Color {
    enum Type { // in order to work with named enumerators, not magic number indices
        black,
        red,
        blue,
        max_colors
    };

    using namespace std::string_view_literals;
    constexpr std::array names {"black"sv, "red"sv, "blue"sv}; // array of string representations (for outputting enums)
    static_assert(std::size(names) == max_colors);

    constexpr std::array types {black, red, blue}; // array of enumerators (needed for range-based iteration without casts)

}

constexpr std::string_view getColorName(Color::Type color) {
    return Color::names[color];
} 

std::ostream& operator<<(std::ostream& out, Color::Type color) {
    return out << getColorName(color);
}



int main() {
    // 1) regular for loop over enum, basing on string_views array
    for (int i {0}; i < Color::max_colors; i++) {
        std::cout << static_cast<Color::Type>(i) << '\n';
    }

    // 2) range-based for loop over enum, basing on the array of enumerators
    for (auto c: Color::types) {
        std::cout << c << '\n'; // more concise
    }


    
    // [compile error: Color::Type is not a container and not something iterable]
    for (auto c: Color::Type) {
        std::cout << c << '\n'; // compilation error
    }



    return 0;
}