#include <algorithm>
#include <array>
#include <iostream>
#include <iomanip>

int main() {
    // defining a lambda variable of (internal) lambda type, deducing the type using 'auto'
    // (this way of typing skips any overhead related with converting the internal lambda type to 'std::function' or function pointer)
    auto isEven {
        [](int i) {
            return !(i % 2);
        }
    };


    std::array arr1 {1, 2, 3, 4, 5};
    std::array arr2 {-10, -20, 12, 2, 100, 3432, 2};
    std::cout << std::boolalpha << std::ranges::all_of(arr1, isEven) << '\n' << std::ranges::all_of(arr2, isEven) << '\n';

    // notice: now we can REUSE the lambda expression in multiple places + it becomes more readable.

    return 0;
}