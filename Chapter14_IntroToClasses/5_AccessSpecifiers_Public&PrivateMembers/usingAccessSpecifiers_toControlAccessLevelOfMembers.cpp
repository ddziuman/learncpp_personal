#include <iostream>

class Date
{
// Any members defined here would default to private
// Although it may be redundant to explicitly state 'private' for classes, but
// it usually makes our intent explicit and doesn't depend on "default" settings for the class type,
// and to not confuse between 'class' and 'struct' default access levels

public: // here's our public access specifier

    void print() const // public due to above public: specifier
    {
        // members can access other private members
        std::cout << m_year << '/' << m_month << '/' << m_day;
    }

private: // here's our private access specifier

    int m_year { 2020 };  // private due to above private: specifier
    int m_month { 14 }; // private due to above private: specifier
    int m_day { 10 };   // private due to above private: specifier
};

int main()
{
    Date d{}; // value-initialization [aggregate initialization is not accessible]
    d.print();  // okay, main() allowed to access public members

    return 0;
}