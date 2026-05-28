#include <iostream>

// Making a non-aggregate type object a constant expression is done by providing
// a contexpr constructor:
class Pair
{
private:
    int m_x {};
    int m_y {};

public:
    constexpr Pair(int x, int y): m_x { x }, m_y { y } {} // now constexpr constructor

    constexpr int greater() const
    {
        return (m_x > m_y  ? m_x : m_y);
    }
};

int main()
{
    constexpr Pair p { 5, 6 };          // arguments are constant expression + object itself is constexpr
    std::cout << p.greater() << '\n';   // compile-time or runtime call (non-constexpr context)

    constexpr int g { p.greater() };    // compile-time evaluated initializer (required constexpr context) - for g to be usable in constant expressions
    std::cout << g << '\n';             // compile-time or runtime 'g' access (non-constexpr context)

    // Also remember the "as-if" rule: compiler might have replaced the whole program to 4 consequtive
    // '<<' outputs, because observable behaviour wouldn't change, even WITHOUT ANY 'constexpr'.

    return 0;
}