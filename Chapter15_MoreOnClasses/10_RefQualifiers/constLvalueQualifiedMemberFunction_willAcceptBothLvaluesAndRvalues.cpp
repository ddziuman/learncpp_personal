#include <iostream>
#include <string>
#include <string_view>

class Employee
{
private:
	std::string m_name{};

public:
	Employee(std::string_view name): m_name { name } {}

    // Due to a const lvalue reference being able to reference even an rvalue implicit object
    // [function getName() is actually called as getName(const Employee& this)],
    // ...it will be callable on BOTH rvalue and lvalue Employee objects, if no other ref-qualified overload specifically for rvalues exist
    const std::string& getName() const & { // [if I to remove 'const' from here, it won't be callable for rvalue Employee objects]
        return m_name;
    }

    // Conclusion: a single ref-qualified member won't solve any problems with rvalue objects creating dangling references.
    // IF you choose to go this road overloading using ref-qualifiers, then do BOTH overloads: one for '&' lvalues and one for '&&' rvalues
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