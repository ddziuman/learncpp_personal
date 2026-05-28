#include <algorithm>
#include <array>
#include <iostream>
#include <functional>


bool greater(int a, int b)
{
    // Order @a before @b if @a is greater than @b.
    return (a > b);
}

int main()
{
    std::array arr{ 13, 90, 99, 5, 40, 80 };

    // Pass greater to std::sort
    std::sort(arr.begin(), arr.end(), greater); // notice: function pointer is used, topic from later chapter!

    // Don't confuse the built-in SORTING ALGORITHM of 'std::sort' with the ELEMENTS-COMPARING ALGORITHM that we provided!
    // SORTING algorithm defines in which order will the elements be compared to sort the container
    // COMPARING algorithm defines how the given pair of elements is going to be compared to determine which goes before which

    // We could also use already built-in standard std::greater object from <functional>, instead of custom function pointer:
    std::sort(arr.begin(), arr.end(), std::greater{});

    for (int i : arr)
    {
        std::cout << i << ' ';
    }

    std::cout << '\n';

    return 0;
}