// Since C++17, lambda expressions are IMPLICITLY CONSTEXPR, if the result satisfies the requirements of constant expression:
//  - lambda must have empty or all-constexpr captures
//  - any calls to functions WITHIN the lambda must be 'constexpr' (not all standard functions support this!)

//  (as lambdas usually get passed to other functions, in order to get the result of these functions 'constexpr' and to make lambda implicitly 'constexpr')
//  - the lambda CALLER functions should also be 'constexpr'

#include <array>
#include <algorithm>
#include <string_view>
int main() {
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

    constexpr auto fiveLetterMonths {std::count_if(months.begin(), months.end(), [](std::string_view str) {
        return str.length() == 5;
    })};

    // 'fiveLetterMonths' can be CONSTEXPR since C++20, because 'std::ranges::count_if' is made 'constexpr' since C++20
    // lambda itself wouldn't be 'constexpr' until C++20, for the same reason (read more about 'constexpr' functions to get more understanding of this!)
    // (but I get the second part like this: we can't have an implicitly 'constexpr' parameter, in a non-constexpr function 'count_if'). 

    return 0;
}
