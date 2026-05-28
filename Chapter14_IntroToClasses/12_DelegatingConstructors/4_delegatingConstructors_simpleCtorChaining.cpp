#include <iostream>
#include <string>
#include <string_view>

class Employee
{
private:
    std::string m_name { "???" };
    int m_id { 0 };

public:
    Employee(std::string_view name)
        : Employee{ name, 0 } // delegate initialization to Employee(std::string_view, int) constructor
    {
    }

    Employee(std::string_view name, int id)
        : m_name{ name }, m_id { id } // actually initializes the members
    {
        std::cout << "Employee " << m_name << " created\n";
    }

    // Delegating constructor (with less parameters) calls another constructor (with more parameters, more general),
    // this way code is not repeated, nor in body, nor in member initializer list.

    // DRAWBACKS of delegating constructors:
    // 1)   When delegating constructor calls other constructor, some default initializer values will have to
    //      be "repeated"/hardcoded

    // 2)   A constructor using MIL, either DELEGATES or performs INITIALIZATION.
    //      There's no way to do "both" delegation, and initialization afterwards.



};

int main()
{
    Employee e1{ "James" };
    Employee e2{ "Dave", 42 };
}