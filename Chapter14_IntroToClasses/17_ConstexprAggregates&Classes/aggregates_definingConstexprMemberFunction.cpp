#include <iostream>

struct Pair
{
    int m_x {};
    int m_y {};

    constexpr int greater() const // can evaluate at either compile-time or runtime, depending on context
    {
        return (m_x > m_y  ? m_x : m_y);
    }
};

int main()
{

    Pair p { 5, 6 };                  // runtime object 'p', not a constant expression
    std::cout << p.greater() << '\n'; // okay: p.greater() evaluates at runtime

    constexpr int g { p.greater() };  // compile error: p not constexpr object, 
                                      // so 'greater()' cannot be evaluated in compile-time
    std::cout << g << '\n';

    // If member function is constexpr, but the implicit object is not, then the function still 
    // CANNOT be used in constant expressions and evaluated at compile-time.

    return 0;
}