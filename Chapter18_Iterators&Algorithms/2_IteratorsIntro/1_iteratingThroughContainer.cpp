#include <array>
#include <cstddef>
#include <iostream>

int main()
{
    // In C++17, the type of variable arr is deduced to std::array<int, 7>
    std::array arr{ 0, 1, 2, 3, 4, 5, 6 };
    std::size_t length{ std::size(arr) };

    // while-loop with explicit index
    std::size_t index{ 0 };
    while (index < length)
    {
        std::cout << arr[index] << ' ';
        ++index;
    }
    std::cout << '\n';

    // for-loop with explicit index
    for (index = 0; index < length; ++index)
    {
        std::cout << arr[index] << ' ';
    }
    std::cout << '\n';
    // a) Directly indexing elements is not always possible
    // b) Indices might be redundant if we only need them to access elements and for nothing more

    // for-loop with pointer (pointer arithmetics)
    for (auto ptr{ &arr[0] }; ptr != (&arr[0] + length); ++ptr)
    {
        std::cout << *ptr << ' ';
    }
    std::cout << '\n';
    // a) Working with pointers is verbose
    // b) Pointers should always adapt to the container (pointer arithmetics for arrays / pointer chaining for lists, etc.), so might be complex

    // range-based for loop: internally uses ITERATORS, but has a COMMON range-based INTERFACE
    for (int i : arr)
    {
        std::cout << i << ' ';
    }
    std::cout << '\n';

    return 0;
}