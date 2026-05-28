#include <array>
#include <iostream>

int main()
{
    std::array arr{ 0, 1, 2, 3, 4, 5, 6 };

    {
        auto begin{ &arr[0] }; // notice: we explicitly use indexing to element 0
        // note that this points to one spot beyond the last element
        auto end{ begin + std::size(arr) }; // notice: we explicitly use pointer arithmetics (which might not be supported with ANY container type)
    
        // for-loop with pointer
        for (auto ptr{ begin }; ptr != end; ++ptr) // ++ to move to next element
        {
            std::cout << *ptr << ' '; // Indirection to get value of current element
        }
    }

    std::cout << '\n';

    return 0;
}