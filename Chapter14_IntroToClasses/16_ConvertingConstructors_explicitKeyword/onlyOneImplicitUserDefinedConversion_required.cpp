#include <iostream>
#include <string>
#include <string_view>

class Employee
{
private:
    std::string m_name{};

public:
    Employee(std::string_view name)
        : m_name{ name }
    {
    }

    const std::string& getName() const { return m_name; }
};

void printEmployee(Employee e) // has an Employee parameter
{
    std::cout << e.getName();
}

int main()
{
    printEmployee("Joe"); // C-style string --> std::string_view --> Employee required, but
                          // compiler requires having up to ONE implicit user-defined conversion [here's 2]

    printEmployee(Employee {"Joe"}); // replacing with explicit direct-list temporary initialization
                                     // [only 1 implicit conversion left: C-style "Joe" --> std::string_view{"Joe"}]
                                     // Copying Employee would be elided, but 1 Employee and 1 string_view would have to be created
    return 0;
}