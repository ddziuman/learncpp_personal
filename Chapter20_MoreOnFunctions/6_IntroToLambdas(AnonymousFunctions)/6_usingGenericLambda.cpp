#include <algorithm>
#include <array>
#include <iostream>
#include <string_view>

int main()
{
    constexpr std::array months{ // pre-C++17 use std::array<const char*, 12> [before CTAD]
        "January",
        "February",
        "March",
        "April",
        "May",
        "June",
        "July",
        "August",
        "September",
        "October",
        "November",
        "December"
    };

    // Search for two consecutive months that start with the same letter.
    const auto sameLetter {std::adjacent_find(months.begin(), months.end(),
                                        [](const auto& a, const auto& b) {
                                            return a[0] == b[0];
                                        }) };

    // Make sure that two months were found.
    if (sameLetter != months.end())
    {
        // std::next returns the next iterator after sameLetter
        std::cout << *sameLetter << " and " << *std::next(sameLetter)
                << " start with the same letter\n";
    }

    // [](const auto& a, const auto& b) { return a[0] == b[0]; } is generic lambda, and it will only compile successfuly,
    // if during function call the deduced types of 'a' and 'b' support subscripting with operator[].
    // (c-style strings do! (and practically any string type does))
    
    // Therefore, we could also define 'months' like this:
    // b) std::vector months {...}
    // c) char**
    // d) std::array<std::string_view, N>
    // e) std::array<std::string, N>
    // f) std::array<const char*, N>
    // g) std::array<char*, N>
    // ...<any other string array type>
    // and it would compile just fine, because the lambda is generic and 'sameLetter' is generic

    // Although, when we explicitly need some specific string API for convenience, then we had better explicitly declare the needed type,
    const auto fiveLetterMonthsCount {std::ranges::count_if(months, [](std::string_view str) {
        return str.length() == 5;
    })};
    // ...otherwise, it would just infer the type 'const char*' and fail to compile

    return 0;
}