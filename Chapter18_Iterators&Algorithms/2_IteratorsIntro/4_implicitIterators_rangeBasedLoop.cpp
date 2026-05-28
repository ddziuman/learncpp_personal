#include <array>
#include <iostream>

int main()
{
    std::array array{ 1, 2, 3 };

    // {   
    //     auto begin {array.begin()};
    //     auto end {array.end()};
    //     for (auto p {begin}; p != end; p++) {
    //         std::cout << *p << ' ';
    //     }
    // }

    // This does exactly the same as the above.
    for (int i : array)
    {
        std::cout << i << ' ';
    }
    std::cout << '\n';

    return 0;
}