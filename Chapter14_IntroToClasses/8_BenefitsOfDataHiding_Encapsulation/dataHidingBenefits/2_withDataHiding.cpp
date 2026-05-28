#include <iostream>
#include <string>
#include <string_view>

class Employee // members are private by default
{
    std::string m_name{}; // [class invariant] has to be non-empty
    char m_firstInitial{};// [class invariant] has to match 'm_name'

public:
    void setName(std::string_view name)
    {
        m_name = name;
        m_firstInitial = name.front(); // use std::string::front() to get first letter of 'name' [possible UB]
    }

    void print() const
    {
        std::cout << "Employee " << m_name << " has first initial " << m_firstInitial << '\n';
    }
};

int main()
{
    Employee e{};
    e.setName("John");
    e.print();

    e.setName("Mark");
    e.print();

    // At least, due to data hiding, setter 'setName' guarantees the first initial matching name invariant.

    return 0;
}