#include <iostream>

class Cents
{
private:
    int m_cents{};
public:
    Cents(int cents=0)
        : m_cents{ cents }
    {
    }

    // Overloaded int cast
    operator int() const { return m_cents; }

    int getCents() const { return m_cents; }
    void setCents(int cents) { m_cents = cents; }
};

void printInt(int i) {
    std::cout << i << '\n';
}

int main() {
    Cents c {15};
    printInt(c); // works because of operator int() overload

    // printInt(c.getCents()); // (if there were no operator int() overload, we'd have to do this each time:)


    std::cout << c << '\n';                     // implicitly calling operator int() for Cents
    std::cout << static_cast<int>(c) << '\n';   // explicitly casting Cents->int

    return 0;
}