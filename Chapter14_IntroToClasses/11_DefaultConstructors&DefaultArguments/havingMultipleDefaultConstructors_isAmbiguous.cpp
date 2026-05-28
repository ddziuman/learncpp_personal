#include <iostream>

class Foo
{
private:
    int m_x {};
    int m_y {};

public:
    Foo() // default constructor (defined directly)
    {
        std::cout << "Foo constructed\n";
    }

    Foo(int x=1, int y=2) // default constructor (defined through regular default arguments)
        : m_x { x }, m_y { y }
    {
        std::cout << "Foo(" << m_x << ", " << m_y << ") constructed\n";
    }
};

int main()
{   
    // Default constructor functions are DIFFERENTIATED by function signature, but
    // are UNRESOLVABLE from the caller.

    Foo foo{}; // compile error: ambiguous constructor function call
               // what to call? Foo() or Foo(int x=1, int y=2)?

    return 0;
}