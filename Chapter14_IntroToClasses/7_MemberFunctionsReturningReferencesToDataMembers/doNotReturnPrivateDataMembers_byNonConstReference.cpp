#include <iostream>

class Foo
{
private:
    int m_value{ 4 }; // private member

public:
    int& value() { return m_value; } // returns a non-const reference (don't do this)
};

int main()
{
    Foo f{};                // f.m_value is initialized to default value 4
    f.value() = 5;          // The equivalent of m_value = 5
    std::cout << f.value(); // prints 5

    // 'f.value()' member function doesn't make sense, because it halts the whole access level system
    // private member 'm_value' is accessible almost 'directly', both for read and update. 

    return 0;
}