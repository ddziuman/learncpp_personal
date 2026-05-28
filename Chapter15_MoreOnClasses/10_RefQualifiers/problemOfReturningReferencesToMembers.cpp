#include <iostream>
#include <string>
#include <string_view>

class Employee
{
private:
	std::string m_name{};

public:
	Employee(std::string_view name): m_name { name } {}
	const std::string& getName() const { return m_name; } //  getter returns by const reference
};

// createEmployee() returns an Employee by value (which means the returned value is an rvalue)
Employee createEmployee(std::string_view name)
{
	Employee e { name };
	return e;
}

int main()
{
	// Case 1: okay: use returned reference to member of rvalue class object in same expression
	std::cout << createEmployee("Frank").getName() << '\n';

	// Case 2: bad: "save" returned reference to member of rvalue class object for use later
    // reference becomes dangling when the rvalue object from createEmployee() is destroyed
	const std::string& ref { createEmployee("Garbo").getName() }; 
	std::cout << ref << '\n'; // undefined behavior

    // Therefore, we stumble upon the next thing:
    // a) If returning 'getName()' by value, it is safe for both rvalue/lvalue Employee, but makes expensive
    // and unnecesary copy
    // b) If returning 'getName()' by const reference, it is efficient (no copies made), but can be misused
    // when used on the rvalue implicit object (resulting in dangling reference --> undefined behaviour)

	return 0;
}