#include <iostream>

int o {1};

// ----------------
// Non-member functions require used objects/functions to be declared BEFORE function's definition
// int x()
// {   
//     std::cout << o << i << '\n'; // o is declared before, so it can be used in this non-member function
//                                  // i is declared after, so it CANNOT be used right now (error)

//     return y(); // y not declared yet, so compiler doesn't know what it is (error)
// }

// int i {2};

// int y()
// {
//     return 5;
// }
// -----------------

//-----------------
// Members initialization does not depend on the declaration ordering of other members.
// (but nonetheless, it happens IN ORDER OF DECLARATION for members, and may cause UB)

// Therefore, member functions / member initializers can access any other members EVEN BEFORE THEY WERE DECLARED
// (but it may cause UB if misused)

struct Foo {
    int a {b};
    int b {4};
};

struct Bad
{
    int m_bad1 { m_data }; // undefined behavior: m_bad1 initialized before m_data
    int m_bad2 { fcn() };  // undefined behavior: m_bad2 initialized before m_data (accessed through fcn())

    int m_data { 5 };
    int fcn() { return m_data; }
};


int main() {
    Foo test {};
    std::cout << test.a << " " << test.b << '\n';

    return 0;
}