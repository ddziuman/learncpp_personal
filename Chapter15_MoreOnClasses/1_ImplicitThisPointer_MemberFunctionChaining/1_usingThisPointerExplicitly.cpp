#include <iostream>

class Simple
{
private:
    int m_id{};

public:
    Simple(int id)
        : m_id{ id }
    {
    }

    // Here: 'this' is const pointer to const, implicitly passed to the member function 'getId'
    // 'this' used implicitly
    int getID() const { return m_id; }

    // Here: 'this' is const pointer to non-const, implicitly passed to the member function 'setId'
    // 'this' used implicitly
    void setID(int id) { m_id = id; }
    // After compilation, the NON-CONST member function prototype actually looks like this:
    // static void setID(Simple* const this, int id)
    // ['static' in context of member functions makes them as if they were just part of Simple scope region, but
    // not bound to the implicit objects]

    // Here: 'this' is const pointer to const, implicitly passed to the member function
    // use `this` pointer to access the implicit object and operator-> to select member 'm_id' (explicitly)
    void print() const { std::cout << this->m_id; } 
    // After compilation, the CONST member function prototype actually looks like this:
    // static void print(const Simple* const this, int id)
    // [it is made a regular function, accepting const-pointer-to-const as Simple implicit object]
};

int main()
{
    Simple simple{ 1 };
    simple.setID(2); // after compilation, the expression looks like this actually: Simple::setId(&simple, 2);

    simple.print();

    return 0;
}