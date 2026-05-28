#include <algorithm>
#include <array>
#include <iostream>
#include <string_view>
#include <string>

int main()
{
    std::array<std::string_view, 4> arr{ "apple", "banana", "walnut", "lemon" };

    std::cout << "search for: ";

    std::string search{};
    std::cin >> search;

    // Capture @search                                vvvvvv (lambda captures 'search' variable, making internal copy of it (as data member))
    auto found{ std::find_if(arr.begin(), arr.end(), [search](std::string_view str) {
        return str.find(search) != std::string_view::npos; // this 'search' is not the local 'search' from the main() function
    }) };

    if (found == arr.end())
    {
        std::cout << "Not found\n";
    }
    else
    {
        std::cout << "Found " << *found << '\n';
    }

    return 0;
}