#include <iostream>
#include <type_traits>
#include <string>

// The same as with regular functions, function templates may also be OVERLOADED,
// if they are DIFFERENTIATED by definitions and RESOLVABLE in all calls:

// As a consequence, overloaded function templates may ADAPT some logic for their template types

template <typename T> // this will create function instances for 'same-type' args
auto max(T x, T y) -> T {
    std::cout << "Logic if types same #1\n";
    return (x < y) ? y : x;
}

template <typename T, typename U>
auto max(T x, U y) -> std::common_type_t<T, U> {
    std::cout << "Logic if types different #2\n";
    return (x < y) ? y : x;
}

template <typename T, typename U, typename V>
auto max(T x, U y, V z) -> std::common_type_t<T, U, V> { // common_type is recursively checked left->right, in pairs
    std::cout << "Logic if there are 3 #3\n";
    if (x < y)
        return (z < y) ? y : z;
    else
        return (z < x) ? x : z;
}

int main() {
    std::cout << max(2, 2) << '\n'; // deduces 'max<int, int>' from template 'max<T, T>' (more restrictive)
    std::cout << max(2, 3.5) << '\n'; // deduces 'max<int, double>' from template 'max<T, U>'
    std::cout << max(2, 3.5, true) << '\n'; // deduces 'max<int, double, bool>' from template 'max<T, U, V>'

    // Still, compiler MIGHT deduce the template, but function template instance might not be compilable:
    std::string str {"Test12345"};

                // tries deducing to 'max<int, std::string, bool>', 
                // but sees it'll break because 'std::string' not comparable with 'int'/'bool' --> compilation error
    std::cout << max(2, str, true) << '\n'; 

    return 0;
}