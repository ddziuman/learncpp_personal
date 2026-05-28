#include <vector>
#include <iostream>

int main() {
    // suppose, -pedantic-errors is ON [disabling extensions that may allow implicit narrowing conversions]
    // suppose, GNU/Clang-compiler and -Wsign-errors is ON [to set compiler aggresive to show warnings in contexts that may allow NC] 

    std::vector<int> vec1 {-3, 1, 223, 0, 12};
    std::cout << vec1[2] << '\n'; // no warning, 2 is 'constexpr' and equal in 'std::size_t'

    const int idConst {2};  // [implicitly 'constexptr', because 'const' integral + constexpr initalizer]
    std::cout << vec1[idConst] << '\n'; // no warning, 'idConst' is 'constexpr' and equal in 'std::size_t'
    
    constexpr int idConstexpr {2}; // 'constexpr'
    std::cout << vec1[idConstexpr] << '\n'; // no warning, 'idConstexpr' is 'constexpr' and equal in 'std::size_t'

    std::size_t idSize {2}; // no error, 2 is 'constexpr' and equal in 'std::size_t'. 'idSize' is non-constexpr
    std::cout << vec1[idSize] << '\n'; // no conversion is needed, good!

    // ---
    std::vector<int> vec2 {2, 3, 4, 5, -12};
    std::cout << vec2[-1] << '\n'; // warning, -1 is 'constexpr' but cannot be EQUAL in 'std::size_t', sign conversion
    
    int idSigned {2};
    std::cout << vec2[idSigned] << '\n'; // warning, 'idSigned' is non-constexpr, possible NC sign conversion

    constexpr int idWrongConstexpr {-2};
    std::cout << vec2[idWrongConstexpr] << '\n'; // warning, 'idWrongConstexpr' is constexpr, but NOT EQUAL in 'std::size_t', sign conversion

    

    return 0;
}