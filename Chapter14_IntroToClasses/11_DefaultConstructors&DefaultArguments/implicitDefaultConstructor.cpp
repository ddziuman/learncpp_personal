#include <iostream>

class Foo
{
private:
    int m_x{};
    int m_y{};

    // if no constructors declared, an implicit default constructor is generated, identical to this:
    // Foo() {}

    // if any constructors ARE declared, then object initialization would require to use them instead
};

int main()
{
    Foo foo{}; // calls implicit default constructor, m_x is value-initialized 0, m_y is value-initialized 0

    return 0;
}