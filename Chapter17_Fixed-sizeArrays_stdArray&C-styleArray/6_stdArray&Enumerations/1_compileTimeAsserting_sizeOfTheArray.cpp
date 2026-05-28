#include <array>
#include <iostream>

enum StudentNames {
    kenny,          // 0
    kyle,           // 1
    wendy,          // 2
    roy,            // 3
    rob,            // 4
    // add here
    max_students    // 5
};

int main() {
    constexpr std::array studentScores {12, 34, 54, 98, 75};
    static_assert(std::size(studentScores) == max_students); // good practice to ensure this when using enums for indexing
    // static_assert is another place where 'constexpr' can be used, and moreover: it requires to be evaluated in compile-time!

    std::cout << "Wendy got a score of " << studentScores[wendy] << '\n';

    return 0;
}