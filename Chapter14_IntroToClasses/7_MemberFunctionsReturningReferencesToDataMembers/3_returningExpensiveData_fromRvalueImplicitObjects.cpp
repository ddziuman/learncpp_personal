#include <iostream>
#include <string>
#include <string_view>

class Employee
{
	std::string m_name{};

public:
	void setName(std::string_view name) { m_name = name; }
	const std::string& getName() const { return m_name; } //  getter returns by const reference
};

// createEmployee() is a separate function, returns an Employee by value (which means the returned value is an rvalue)
Employee createEmployee(std::string_view name)
{
	Employee e;
	e.setName(name);
	return e;
}

int main()
{
	// Case 1: okay: use returned reference to member of rvalue class object in same expression
	std::cout << createEmployee("Frank").getName();

	// Case 2: bad: save returned reference to member of rvalue class object for use later
	const std::string& ref { createEmployee("Garbo").getName() }; // reference becomes dangling when return value of createEmployee() is destroyed
	std::cout << ref; // undefined behavior (ref is DANGLING)

	// Case 3: okay: copy referenced value to local variable for use later
	std::string val { createEmployee("Hans").getName() }; // makes copy of referenced member
	std::cout << val; // okay: val is independent of referenced member

    // Prefer to use the return value of a member function that returns by reference immediately, 
    // to avoid issues with dangling references when the implicit object is an rvalue. [case 1]
    
    // If immediate use is not possible, be sure about whether implciit object is LVALUE / RVALUE, and act
    // accordingly: for lvalue objects, you may initialize a local reference. [case 2]
    //              for rvalue objects, you have to initialize a copy of the member being referenced [case 3]

	return 0;
}