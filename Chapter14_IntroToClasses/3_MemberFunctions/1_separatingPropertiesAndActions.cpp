#include <iostream>

struct Date
{
    // here are our member variables (properties of Date objects)
    int year {};
    int month {};
    int day {};
};

void print(const Date& date) // here's function accepting Date by const reference (actions performed on Date objects)
{
    // member variables accessed using member selection operator (.)
    std::cout << date.year << '/' << date.month << '/' << date.day;
}

int main()
{
    Date today { 2020, 10, 14 }; // aggregate initialize our struct

    today.day = 16; // member variables accessed using member selection operator (.)
    print(today);   // non-member function accessed using normal calling convention

    // Developer, writing main, has to INFER, FIND OUT that function 'print' solely exists to work with 'Date',
    // there's no obvious connection or namespace connecting them by syntax/semantics, except for 'const Date&' parameter in 'print'

    return 0;
}