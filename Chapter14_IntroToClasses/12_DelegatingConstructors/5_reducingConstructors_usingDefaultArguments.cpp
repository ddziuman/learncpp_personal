#include <iostream>
#include <string>
#include <string_view>

class Employee
{
private:
    std::string m_name{};
    int m_id{ 0 }; // default member initializer is defined here

public:

    Employee(std::string_view name, int id = 0) // default argument for id is still repeating DMI above
        : m_name{ name }, m_id{ id }
    {
        std::cout << "Employee " << m_name << " created\n";
    }

    // Another way to achieve DRY principle, would be to use constructors with default arguments
    // At least, the number of constructors is reduced, for simple cases just default arguments would be
    // enough, instead of delegating.

    // "Not simple cases" which would require delegating constructors, would be when
    // shuffling the order of arguments passed for the user convenience (look quiz q1)

};

int main()
{
    Employee e2{ "Dave", 42 };
}