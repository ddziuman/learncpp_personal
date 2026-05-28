#include <iostream>
#include <string>
#include <string_view>

class Employee
{
private:
	std::string m_name{};

public:
	Employee(std::string_view name): m_name { name } {}

    //  & qualifier overloads function to match only lvalue implicit objects
	const std::string& getName() const &  { return m_name; }

    // && qualifier overloads function to match only rvalue implicit objects

    // Rvalue-qualified member overload can be explicitly made unusable, by adding '= delete'
	std::string        getName() const && = delete;
};

// createEmployee() returns an Employee by value (which means the returned value is an rvalue)
Employee createEmployee(std::string_view name)
{
	Employee e { name };
	return e;
}

int main()
{
	Employee joe { "Joe" };
	std::cout << joe.getName() << '\n'; // Joe is an lvalue, so this calls std::string& getName() & (returns a reference)

	std::cout << createEmployee("Frank").getName() << '\n'; // Frank is an rvalue, so it can't use 'getName'

	return 0;
}