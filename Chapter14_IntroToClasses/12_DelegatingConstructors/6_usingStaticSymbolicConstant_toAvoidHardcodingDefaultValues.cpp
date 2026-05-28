#include <iostream>
#include <string>
#include <string_view>

class Employee
{
private:
    static constexpr int default_id { 0 }; // define a named constant with desired initialization value

    std::string m_name {};
    int m_id { default_id }; // we can use it here

public:

    Employee(std::string_view name, int id = default_id) // and we can use it here
        : m_name { name }, m_id { id }
    {
        std::cout << "Employee " << m_name << " created\n";
    }

    // Finally, "the best", but "cluttery" solution would be to reduce all constructors with default arguments
    // , and avoid repeating hardcoded values from default member initializer, using static symbolic constant
    // on the level of 'class'.

    // [this micro-optimization is mostly for cases when both default constructor and regular constructor exist]
};

int main()
{
    Employee e1 { "James" };
    Employee e2 { "Dave", 42 };
}