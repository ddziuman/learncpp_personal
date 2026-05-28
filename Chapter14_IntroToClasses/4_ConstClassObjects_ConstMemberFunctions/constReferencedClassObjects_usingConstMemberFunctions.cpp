#include <iostream>

struct Date
{
    int year {};
    int month {};
    int day {};

    void print() const // now const
    {
        std::cout << year << '/' << month << '/' << day;
    }
};

void doSomething(const Date& date)
{
    date.print(); // const reference to Date treats referenced object as if it is 'const'
                  // [therefore, only const member functions are callable]
}

int main()
{
    Date today { 2020, 10, 14 }; // non-const
    today.print();               // non-const member function is callable ('today' is non-const)

    doSomething(today);

    return 0;
}