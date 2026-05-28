#include <iostream>

class Foo
{
private:
    int x {1};
    int y {1};
    int z {1};
public:
    Foo() // default constructor
    {
        // at this point, data members are already initialized according to their default initializers (if any)
        std::cout << x << '\n';
        std::cout << "Foo default constructed\n";
    }
};

int main()
{
    Foo foo{}; // Value-initialization, calls Foo's default constructor
    Foo foo2;  // Default initialization, calls Foo's default constructor

    return 0;
}