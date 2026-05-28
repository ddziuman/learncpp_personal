#include <iostream>
#include <string>

class Employee
{
	std::string m_name{};

public:
	void setName(std::string_view name) { m_name = name; }
	const auto& getName() const { return m_name; } // uses `auto` to deduce return type from m_name, obscures docs
};                                                 // [it could've been 'std::string_view', C-style string]

                                                   // It's best, when returning data members, to return them with
                                                   // their matching type, not creating any temporary wrappers,
                                                   // like in this case, for example, 'std::string_view'.
                                                   // If caller needs a view -- he'll create it by himself

int main()
{
	Employee joe{}; // joe exists until end of function
	joe.setName("Joe");

	std::cout << joe.getName(); // returns joe.m_name by reference

	return 0;
}