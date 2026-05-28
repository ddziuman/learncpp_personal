#include <algorithm>
#include <array>
#include <iostream>
#include <functional> // for std::greater

int main()
{
    std::array arr{ 13, 90, 99, 5, 40, 80 };

    // For basic stuff, like comparing two values, we can use STANDARD BASIC CALLABLE OBJECTS from <functional> header, instead of inventing the bicycle:
    // Pass 'std::greater' standard basic callable object to std::sort, instead of defining our own lambda-greater function
    std::sort(arr.begin(), arr.end(), std::greater{}); // note: need curly braces to instantiate object

    // [lambdas ARE also callable objects/functors, but they are more 'complex' in their internal structure to also support closures]
    // In general, using lambdas and <functional> algorithms is much faster and more optimized, 
    // standard functions also support easy-to-use hardware PARALLELISM , which cannot be achieved via for-loops




    for (int i : arr)
    {
        std::cout << i << ' ';
    }

    std::cout << '\n';

    return 0;
}