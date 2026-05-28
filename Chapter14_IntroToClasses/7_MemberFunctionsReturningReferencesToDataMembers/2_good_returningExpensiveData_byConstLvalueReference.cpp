#include <iostream>
#include <string>

class Employee
{
	std::string m_name{};

public:
	void setName(std::string_view name) { m_name = name; }
	const std::string& getName() const { return m_name; } //  getter returns by 'const lvalue reference'
};

int main()
{
	Employee joe{}; // joe exists until end of function
	joe.setName("Joe");

	std::cout << joe.getName(); // returns joe.m_name by reference.
                                // Reference is not dangling, because data members are valid until
                                // the implicit object is valid.
                                // As we are calling 'getName()' from an object 'joe' in caller -- then const reference
                                // is 100% valid const reference to the data member

	return 0;
}