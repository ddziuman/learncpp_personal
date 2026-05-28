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

    // Moreover, if rvalue is non-const rvlaue [90% of times], it may be good to try MOVING return value,
    // instead of copying it,using 'return std::move(m_name);' instead of just 'return m_name;' (topic 22.4)
	std::string        getName() const && { return m_name; } 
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

	std::cout << createEmployee("Frank").getName() << '\n'; // Frank is an rvalue, so this calls std::string getName() && (makes a copy)

    // Now for lvalue Employee, we use EFFICIENT approach, with returning references
    // But for rvalue Employee temporaries, we choose to use SAFE approach, copying be value.

	return 0;
}