#include <iostream>
#include <string>

class Yogurt
{
    std::string m_flavor{ "vanilla" };

public:
    void setFlavor(std::string_view flavor)
    {
        m_flavor = flavor;
    }

    const std::string& getFlavor() const { return m_flavor; }
};

// Best: non-member function print() is not part of the class interface,
// 1) just uses the public interface, doesn't depend on implementation (in case inteface stays stable),
// 2) can be application-specific for the program / module being developed.
//      (for some other program or module, there may be some other 'print' for Yogurt)
// 3) doesn't necessary need to be used / evaluated / "go together" with the 
//      class itself during compile-time / runtime
void print(const Yogurt& y)
{
        std::cout << "The yogurt has flavor " << y.getFlavor() << '\n';
}

int main()
{
    Yogurt y{};
    y.setFlavor("cherry");
    print(y);

    return 0;
}