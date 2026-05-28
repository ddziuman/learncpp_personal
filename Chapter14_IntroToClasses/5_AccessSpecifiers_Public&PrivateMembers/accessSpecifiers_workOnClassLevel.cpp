#include <iostream>
#include <string>
#include <string_view>

class Person
{
private:
    std::string m_name{};

public:
    void kisses(const Person& p) const
    {
        // As it can be seen here, 'private' access specifier works on the class type level, Person.
        // and not ont the object level (implicit object / 'const Person& p')

        // Member function 'kisses' can both access implicit object private data member 'm_name' and
        // referenced object private data member via 'p.m_name'.
         
        std::cout << m_name << " kisses " << p.m_name << '\n';
    }

    void setName(std::string_view name)
    {
        m_name = name;
    }
};

int main()
{
    Person joe;
    joe.setName("Joe");

    Person kate;
    kate.setName("Kate");

    joe.kisses(kate);

    return 0;
}