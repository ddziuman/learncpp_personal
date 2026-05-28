#include <iostream>
#include <string>

class Employee
{
    std::string m_name{ "John" }; // [class invariant 1 remaining] has to be non-empty
                                  // what's the point in storing first initial apart from name?

public:
    void setName(std::string_view name)
    {
        m_name = name;
    }

    // use std::string::front() as public interface to get first letter of `m_name`
    char firstInitial() const { return m_name.front(); } // [potenitally UB]

    void print() const // [potentially UB due to 'firstInitial()']
    {
        std::cout << "Employee " << m_name << " has first initial " << firstInitial() << '\n';
    }
};

int main()
{
    Employee e{}; // defaults to "John"
    e.setName("Mark");
    e.print();

    e.setName(""); // [class invariant violated]

    return 0;
}