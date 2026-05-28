#include <iostream>
#include <string>
#include <string_view>

class Student {
    std::string m_firstName {};
    std::string m_secondName {};
    int age {};

    // void m_firstName() {    // naming conflict #1 members can't have repeating identifiers [compile error]

    // }

    void name() {
        std::cout << "Name: " << m_firstName;
    }

    void setNameRight(std::string_view name) {
        int age {5};                // naming conflict #2 local object VS data member [solved by shadowing]
        std::cout << age << '\n';

        std::cout << name << '\n';  // naming conflict #3 local object (here parameter) VS member function
                                    // [solved by shadowing] 

    }
};

int main() {
    // Prefixing members with 'm_', globals with 'g_' and static locals with 's_' is especialy
    // relevant for classes as they usually have a lot of member functions -- increased potential of naming conflicts.

    return 0;
}