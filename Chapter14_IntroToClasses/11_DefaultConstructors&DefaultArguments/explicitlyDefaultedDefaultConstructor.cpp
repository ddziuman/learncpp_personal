#include <iostream>

class Foo
{
private:
    int m_x {};
    int m_y {};

public:
    // As we have regular non-default constructor, the implicit default constructor is not generated automatically.
    // Therefore, if we just need the implicit-like default construtor, without any additional behaviour, then
    // a special 'explicitly defaulted' default constructor can be generated as follows: 

    Foo() = default; // generates an explicitly defaulted default constructor
    // ...identical to 'Foo() {}' by syntax, BUT NOT BY LANGUAGE SEMANTICS which affects optimizations

    Foo(int x, int y)
        : m_x { x }, m_y { y }
    {
        std::cout << "Foo(" << m_x << ", " << m_y << ") constructed\n";
    }
};

int main()
{
    Foo foo{}; // calls Foo() default constructor

    return 0;
}