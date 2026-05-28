#include <algorithm>
#include <array>
#include <iostream>
#include <string_view>

// Our function will return true if the element matches
// Notice that this named function "pollutes" the global namespace:
//  - it is going to be used ONLY ONCE in the inner scope [but REQUIRES definition in the outer scope!]
//  - it is so easy and small that defining a whole 'containsNut' function identifier seems redundant
//  - it is unclear when this function is going to be used in the possible callers, it just "stays there" in the global namespace without usage context

bool containsNut(std::string_view str)
{
    // std::string_view::find returns std::string_view::npos if it doesn't find
    // the substring. Otherwise it returns the index where the substring occurs
    // in str.
    return str.find("nut") != std::string_view::npos;
}

int main()
{
    constexpr std::array<std::string_view, 4> arr{ "apple", "banana", "walnut", "lemon" };

    // Scan our array to see if any elements contain the "nut" substring, by passing 'containsNut' as a function pointer
    auto found{ std::find_if(arr.begin(), arr.end(), containsNut) };

    if (found == arr.end())
    {
        std::cout << "No nuts\n";
    }
    else
    {
        std::cout << "Found " << *found << '\n';
    }

    return 0;
}