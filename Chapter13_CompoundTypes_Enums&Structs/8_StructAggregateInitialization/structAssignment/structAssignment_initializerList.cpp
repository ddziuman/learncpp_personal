#include <iostream>

struct Employee
{
    int id {};
    int age {};
    double wage {2.0};
};

std::ostream& operator<<(std::ostream& out, const Employee& e)
{
    out << "Employee {id: " << e.id << ", age: " << e.age << ", wage: " << e.wage << '}';
    return out;
}

int main()
{
    Employee joe { 1, 32, 60000.0 };
    
    // Ok, but requires each member initializer value, even for not-needed for re-assignment (joe.id)
    joe = { joe.id, 33, 66000.0 }; // Joe had a birthday and got a raise
    std::cout << joe << '\n';
    
    // If still, initializer is missing (like 'joe.wage' here), 
    // it'll get value-initialized / take initializer from definition [here: joe.wage = 2.0]
    joe = {joe.id, joe.age};
    std::cout << joe << '\n';


    return 0;
}