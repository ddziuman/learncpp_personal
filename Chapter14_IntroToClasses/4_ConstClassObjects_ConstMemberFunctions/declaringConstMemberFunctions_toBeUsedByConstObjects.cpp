#include <iostream>



struct Date
{
    int year {};
    int month {};
    int day {};

    void print() const // now a CONST MEMBER FUNCTION: 
                       // 1) can't modify object/data members
                       // 2)  can't use non-const member functions
    {
        year = 10;          // not possible (implicit object is non-modifiable in const member function)
        updateMonth();      // not possible ('updateMonth' is non-const member function + it also updates implicit object 'month')

        anotherConstFunc(); // possible (calling other const member functions)

        std::cout << year << '/' << month << '/' << day;
    }

    void anotherConstFunc() const {
        std::cout << year * month * day << '\n';
    }

    int updateMonth() {
        ++month;
    }
};

int main()
{
    const Date today { 2020, 10, 14 }; // const

    today.print();          // ok: const object can call const member function
    today.updateMonth();    // error: const object CANNOT call non-const member function

    Date someday {2040, 12, 31};

    someday.print();        // ok: non-const object can still use const member function (why not?)
    someday.updateMonth();  // ok: non-const object can call non-const member function

    return 0;
}