#include <iostream>
#include <string>

struct Employee // members are public by default
{
    std::string name{ "John" }; // should not be empty [class invariant]
    char firstInitial{ 'J' }; // should match first initial of name [class invariant]

    void print() const // [expects class invariant]
    {
        std::cout << "Employee " << name << " has first initial " << firstInitial << '\n';
    }
};

int main()
{
    Employee e{}; // defaults to "John" and 'J'
    e.print();

    e.name = "Mark"; // change employee's name to "Mark" [class invariant VIOLATED]
    e.print(); // prints wrong initial

    e.name = ""; // name becomes empty [class invariant VIOLATED]

    return 0;
}