#include <iostream>

class Date
{
private:
    int m_year { 2020 };
    int m_month { 10 };
    int m_day { 14 };

public:
    void print()
    {
        std::cout << m_year << '/' << m_month << '/' << m_day << '\n';
    }

    // Getters exist to provide read-only access to the private data members [return by value / by const lvalue reference]
    // Setters exist to provide restrictive ability to update value of private data members.
    // Setters may help to follow class invariant, at least for cases of outside assignments after initialization.[+encapsulation]

    // Accessor functions better be replaced with semantic behaviours (if any) (setAlive(bool) --> revive()/kill())
    // If there are a lot of access functions, but class type is 'struct'-like, better use 'struct'
    // Accessor functions are only created  for those privaate members, which are really NEEDED for the public.

    // Why accessor functions are used? -- answers above + benefits of data hiding (encapsulation, topic 14.8)
    
    int getYear() const { return m_year; }        // getter for year
    void setYear(int year) { m_year = year; }     // setter for year

    int getMonth() const  { return m_month; }     // getter for month
    void setMonth(int month) { m_month = month; } // setter for month

    int getDay() const { return m_day; }          // getter for day
    void setDay(int day) { m_day = day; }         // setter for day
};

int main()
{
    Date d{};
    d.setYear(2021);
    std::cout << "The year is: " << d.getYear() << '\n';

    return 0;
}