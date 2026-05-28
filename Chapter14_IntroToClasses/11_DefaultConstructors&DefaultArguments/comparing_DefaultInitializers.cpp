#include <iostream>

class User
{
private:
    int m_a; // note: no default initialization value - no initialization happens (garbage)
    int m_b {};

public:
    User() {} // user-defined empty constructor

    int a() const { return m_a; }
    int b() const { return m_b; }
};

class Default
{
private:
    int m_a; // note: no default initialization value - default constructor covers and zero-initializes
    int m_b {};

public:
    Default() = default; // explicitly defaulted default constructor

    int a() const { return m_a; }
    int b() const { return m_b; }
};

class Implicit
{
private:
    int m_a; // note: no default initialization value - default constructor covers and zero-initializes
    int m_b {};

public:
    // implicit default constructor

    int a() const { return m_a; }
    int b() const { return m_b; }
};

int main()
{
    User user1;   // default initialized
    User user2{}; // default initialized
    std::cout << user1.a() << ' ' << user1.b() << '\n';
    std::cout << user2.a() << ' ' << user2.b() << '\n';

    std::cout << '\n';
    Default def1;       // default initialized
    Default def2{};     // zero initialized first, then default initialized
    std::cout << def1.a() << ' ' << def1.b() << '\n';
    std::cout << def2.a() << ' ' << def2.b() << '\n';

    std::cout << '\n';
    Implicit imp1;      // default initialized
    Implicit imp2{};    // zero initialized first, then default initialized
    std::cout << imp1.a() << ' ' << imp1.b() << '\n';
    std::cout << imp2.a() << ' ' << imp2.b() << '\n';

    // Prefer using the implicit/defaulted =defalt variant when default constructor is needed (if possible).
    // Of course, if you need to validate some class invariants, then those wouldn't be enough and we are left
    // with User-defined variant, explicitly providing a body.

    // Benefit of implicit/defaulted is that by language semantics, it'll allow compiler do some useful
    // performance optimizations on creating such objects, while having explicit empty body 'Foo() {}'
    // blocks these possibilities (compile just assumes body may contain and do anything, so no optimizations)

    return 0;
}