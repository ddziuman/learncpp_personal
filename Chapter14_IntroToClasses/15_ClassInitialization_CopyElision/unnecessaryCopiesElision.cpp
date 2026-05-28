#include <iostream>

class Something
{
    int m_x{};

public:
    Something(int x)
        : m_x{ x }
    {
        std::cout << "Normal constructor\n";
    }

    Something(const Something& s)
        : m_x { s.m_x }
    {
        std::cout << "Copy constructor\n";
    }

    void print() const { std::cout << "Something(" << m_x << ")\n"; }
};

int main()
{
    Something s { Something { 5 } }; // identical to just 'Something s {5};', but side effects of copy constructor get lost
    // If optimizations were disabled:
    // 1) Initializing temporary Something with normal constructor
    // 2) Initializing 's' with copy constructor, copying from the temporary
    
    // If optimizations are enabled (modern C++ standard + compiler)
    // 1) Copy eliding creation of temporary Something -- initializing 'Something s' directly

    // Therefore, we should avoid any side effects in copy constructors -- they are usually elided with temporaries!
    
    s.print();

    return 0;
}