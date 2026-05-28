#include <iostream>

class Foo
{
private:
    int m_x {1};
    int m_y {1};

public:
    Foo() // default constructor
    {
        std::cout << "Foo(" << m_x << ", " << m_y << ") constructed by default\n";
    }

    Foo(int x, int y) // non-default constructor
        : m_x { x }, m_y { y }
    {
        std::cout << "Foo(" << m_x << ", " << m_y << ") constructed by regular\n";
    }
};

int main()
{
    Foo foo1{};     // Calls Foo() constructor
    Foo foo2{6, 7}; // Calls Foo(int, int) constructor

    return 0;
}