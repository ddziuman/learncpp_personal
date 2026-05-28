#include <iostream>

class Foo
{
private:
    int m_x {};
    int m_y {};

public:
    Foo(int x, int y)
        : m_x { x }, m_y { y } // member initialization list
    {
        // Once the MIL has finished and the body started, data members are already initialized
        // (therefore it's better to initialize right in the MIL, not assign values later in the body)

        // Once the constructor body has finished, the object is considered constructed
        std::cout << "Foo(" << x << ", " << y << ") constructed\n";
    }

    void print() const
    {
        std::cout << "Foo(" << m_x << ", " << m_y << ")\n";
    }
};

int main()
{
    Foo foo{ 6, 7 };
    foo.print();

    return 0;
}