#ifndef DATE_H
#define DATE_H

// In order for type to be used in source files, compiler will need to see the full type definitions, containing
// all the declarations [linker would then look for definitions and remove 'inline' duplicates for functions and
// class definitions themselves, as for all type definitions]

class Date
{
private:
    int m_year{};
    int m_month{};
    int m_day{};

public:
    Date(int year, int month, int day);

    void print() const;

    // Inside-type member definitions are made implicitly 'inline', to be exempt from ODR rule
    // This causes nearly no effect on compilation times, because such functions are usually trivial:
    int getYear() const { return m_year; }
    int getMonth() const { return m_month; }
    int getDay() const { return m_day; }
};

#endif