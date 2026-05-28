#ifndef DATE_H
#define DATE_H

#include <iostream>

// This class is header-only and doesn't require any source files to be added to the project
// In return, any change to this header would require recompiling every single source file, using this class Date

class Date
{
private:
    int m_year{};
    int m_month{};
    int m_day{};

public:
    // Non-trivial functions are still made outside of the class, to make it more readable from user standpoint 
    Date(int year, int month, int day);

    void print() const;

    // Trivial function definitions are left inside the class, they are also implicitly 'inline'
    int getYear() const { return m_year; }
    int getMonth() const { return m_month; }
    int getDay() const { return m_day; }
};

// Non-trivial function definitions put outside of class type definition.
// As they are non-'inline' by default -- we make them 'inline' to be exempt from ODR rule the same as
// in-class member functions.
// Such header-only class:
// - allows easy and open distribution of code, not in binary. This is usually OK for open-source libraries.
//   But in return it would be harder to read, and longer to compile

// - will increase compilation times, maybe even significantly
//   mostly, this is because any change to the implementation would cause 
//   re-compilation of all source files using the class

// - supports inline-expansion optimizations, because compiler will see full definitions of
// both the class and all the member functions. When will it decide do them so, and is it worth it?

// - supports defining template classes and template member functions
//   [with templates, compiler requires to see a full template definition to be able to generate template instances]

inline Date::Date(int year, int month, int day) // now inline
    : m_year{ year }
    , m_month{ month }
    , m_day{ day }
{
}

inline void Date::print() const // now inline
{
    std::cout << "Date(" << m_year << ", " << m_month << ", " << m_day << ")\n";
};

#endif