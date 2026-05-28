#include <iostream>

class Date
{
private:
    int m_year{};
    int m_month{};
    int m_day{};

public:
    // Declarations are required to stay in the 'class' definition
    // Trivial member function definitions usually also stay in the definition [they are made implicitly 'inline']
    

    Date(int year, int month, int day); // constructor declaration

    void print() const; // print function declaration

    int getYear() const { return m_year; }      // getter definition
    int getMonth() const { return m_month; }    // getter definition
    int getDay() const  { return m_day; }       // getter definition
};

// Non-trivial member functions are usually put outside of class, to not clutter its public interface/readability.
// Non-trivial member function definitions outside type definition require 'Date::' scope resolution
Date::Date(int year, int month, int day) // constructor definition
    : m_year{ year }
    , m_month{ month }
    , m_day{ day }
{
}

void Date::print() const // print function definition
{
    std::cout << "Date(" << m_year << ", " << m_month << ", " << m_day << ")\n";
};

int main()
{
    const Date d{ 2015, 10, 14 };
    d.print();

    return 0;
}