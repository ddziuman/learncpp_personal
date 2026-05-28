#include <iostream>
#include <string>
#include <string_view>

class Employee
{
private:
    std::string m_name { "???" };
    int m_id { 0 };
    bool m_active {false};

public:
    Employee(std::string_view name)
        : Employee{ name, 0 }, m_active{true} // such combination of delegating+initializing is IMPOSSIBLE
                              
    {
        std::cout << "Employee constructing (delegating ctor, 1 param)\n";
    }

    Employee(std::string_view name, int id)
        : m_name{name}, m_id{id} // notice: intentially not initializing m_active, 
                                 // to prove a point delegate can't initialize even in such case.
                                 // 'm_active' would just get default-initialized
    {
        std::cout << "Employee constructing (initializing ctor, 2 params)\n";
    }

    // Employee(std::string_view name, int id, bool active)
    //     : m_name{name}, m_id{id}, m_active{active}
    // {
    //     std::cout << "Employee constructing (initializing ctor, 3 params)\n";
    // }

};

int main()
{
    Employee e1{ "James" };
    Employee e2{ "Dave", 42 };
}