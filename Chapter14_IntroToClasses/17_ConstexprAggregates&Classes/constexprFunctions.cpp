#include <iostream>

constexpr int greater(int x, int y)
{
    return (x > y ? x : y);
}

int main()
{   
    // greater(5, 6) may be evaluated at compile-time or runtime [non-constexpr (enforcing) contexxt]
    std::cout << greater(5, 6) << '\n'; 

    // greater(5, 6) must be evaluated at compile-time [constexpr context of initializing constexpr 'g']
    constexpr int g { greater(5, 6) };  
    std::cout << g << '\n'; // 6

    return 0;
}