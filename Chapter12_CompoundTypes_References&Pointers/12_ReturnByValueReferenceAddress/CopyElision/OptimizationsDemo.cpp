#include <iostream>

// [Compile with -std=c++17 or above                            -- to enable optimizations]
// [Compile with -std=c++14 -fno-elide-constructors [or lower]  -- to disable optimizations]
// -std=c++14 disables MANDATORY optimizations of C++17 (+)
// -fno-elide-constructors disables OPTIONAL compiler copy elision

// See TCPP discord cpp help chat, date 02/17/2026, author 'Voice(Danil)' for more details

class Circle {
    int m_radius{};
public:
    Circle(int radius) : m_radius{radius}
    {std::cout << "Circle constructed with regular constructor\n";}

    Circle(const Circle& circle) : m_radius{ circle.m_radius }
    { std::cout << "Circle constructed with copy constructor\n"; }

    Circle& operator=(const Circle& circle)
    {
        std::cout << "Operator = was called on a circle\n";
        m_radius = circle.m_radius;
        return *this;
    }
    ~Circle()
    { std::cout << "Circle was destroyed\n"; }
};

Circle copy_elision()
{ return Circle{5}; }

Circle NRVO()
{
    Circle circle{ 5 };
    return circle;
}

int main()
{
    Circle circle1 = copy_elision();
    std::cout << "---\n";
    Circle circle2 = NRVO();
    std::cout << "---\n";

    return 0;
}