#include <iostream>

class IntPair
{
private:
    int m_x{};
    int m_y{};

public:
    IntPair(int x, int y)
        : m_x { x }, m_y { y }
    {
        std::cout << "int pair constructed\n";
    }

    int x() const { return m_x; }
    int y() const{ return m_y; }
};

void print(IntPair p)
{
    std::cout << "(" << p.x() << ", " << p.y() << ")\n";
}

int main()
{
    // Case 1: Pass variable (lvalue)
    IntPair p { 3, 4 };
    print(p);
    std::cout << p.x() << '\n';

    // Case 2: Construct temporary IntPair and pass to function (rvalue)
    print(IntPair { 5, 6 } );

    // Case 3: Implicitly convert { 7, 8 } to a temporary Intpair [deduction] and pass to function (rvalue)
    print( { 7, 8 } );

    // [compiler will likely optimize out these temporaries as usual, directly initializing function parmeter 'p']
    // [but it is not able to optimize out the variable construction, so 2 objects are constructed actually for the 1 case]
    
    std::string {"Hello"}; // std::string temporary class object (direct-list initialization, regular constructor)
    std::string{}; // std::string temporary class object {direct-list initialization, default constructor}

    return 0;
}