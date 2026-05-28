#include <iostream>

struct Employee
{
    int id {};
    int age {};
    double wage {};
};

std::ostream& operator<<(std::ostream& out, const Employee& e)
{
    out << "Employee {id: " << e.id << ", age: " << e.age << ", wage: " << e.wage << '}';
    return out;
}

int main()
{   
    // 'const' can also be applied to structs as to any other variable
    const Employee joe { 2, 28 }; // joe.wage will be value-initialized to 0.0
    std::cout << joe << '\n';
    std::cout << Employee{3, 12} << '\n';

    return 0;
}