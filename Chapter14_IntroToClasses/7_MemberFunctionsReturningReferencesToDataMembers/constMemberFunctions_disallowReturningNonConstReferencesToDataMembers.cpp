#include <iostream>

int test123 {2}; // THIS could have potentially been returned from const member function 'value', not data member 

class Foo
{
private:
    int m_value{ 4 }; // private member

public:
    // Error: const member functions disallow:
    // 1) Any implicit object modifications
    // 2) Any call to non-const member function (--potential object modifications)
    // 3) Returning non-const references to data members (--potential object modifications)

    int& value() const { return m_value; } 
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