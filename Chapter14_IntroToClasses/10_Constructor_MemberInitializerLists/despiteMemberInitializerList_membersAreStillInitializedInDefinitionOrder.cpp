#include <algorithm> // for std::max
#include <iostream>

class Foo
{
private:
    int m_x{}; // will initialize first (no matter what)
    int m_y{}; // will initialize second (no matter what)

public:
    Foo(int x, int y)
        : m_y { std::max(x, y) }, m_x { m_y } // UB, 'm_y' is not yet initialized, when 'm_x' is using it for initialization,
                                              // despite 'm_y' going first in MIL
    {
    }

    void print() const
    {
        std::cout << "Foo(" << m_x << ", " << m_y << ")\n";
    }
};

int main()
{
    Foo foo { 6, 7 };
    foo.print();

    return 0;
}