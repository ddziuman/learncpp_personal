#include <iostream>

class Employee
{
    int m_id {};
    int m_age {};
    double m_wage {};
};

class Date       // we changed struct to class
{
public:          // and added this line, which is called an ACCESS SPECIFIER
    int m_day{}; // and added "m_" prefixes to each of the member names
    int m_month{};
    int m_year{};
};

void printDate(const Date& date)
{
    std::cout << date.m_day << '/' << date.m_month << '/' << date.m_year;
}

int main()
{
    Date date{ 4, 10, 21 };
    printDate(date);

    // Classes are program-defined (class) types that can hold multiple multi-typed data members, similar to structs/unions.
    // Everything which is applicable to structs is also applicable to classes (mostly)

    // Everything that was done in 'struct's, could have also been done using 'class'es (in theory)
    // Structs and classes behave similarly, but are generally used with different purposes (in practice) 
    //  [look at 'problemsStructsCannotSolve']

    // Most of the work in C++ is done implementing classes.
    // Most of the standard C++ library consists of classes. ('std:string', 'std::string_view', etc.)

    return 0;
}