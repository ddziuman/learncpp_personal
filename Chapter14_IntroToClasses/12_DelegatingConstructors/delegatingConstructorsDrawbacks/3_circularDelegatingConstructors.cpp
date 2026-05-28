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
        : Employee{ name, 0 }
                              
    {
        std::cout << "Employee constructing (delegating ctor, 1 param)\n";
    }

    Employee(std::string_view name, int id)
        : Employee{name}
    {
        std::cout << "Employee constructing (delegating back, 2 params)\n";
    }

    // All delegating constructors have to ULTIMATELY resolve to initializing constructor
    // Otherwise, becuase of infinite loop of circular delegations, function call stack is going to overflow
    // and the program is going to be forcefully halted
};

int main()
{
    Employee e1{ "James" };
    Employee e2{ "Dave", 42 };
}