// Member function version
// Member functions of class types require a DECLARATION within type definition. [ definitions ARE declarations]
// Member function DEFINITION may be either part of type definition / outside of type definition
// Member functions differ from non-member "free" functions by 3 key differences:
// 1) Where/how member functions are declared/defined
// 2) How member functions are called (using member selection operator '.')
// 3) How data members are accessed within member functions (directly, due to shared scope region)

// 1) Member functions are declared (or defined) as part of class type definition
//    Compiler understands a function is a member function, by looking at class type definition
//    If a function is "forward-declared" in type definition, and then defined outside of it, then compiler
//    will still need to have this forward-declaration of member function from the included class type definition.
//    (topic 15.2 Classes and header files)
//     (member functions DEFINED in class type definition are IMPLICITLY INLINE, similar to how type definitions themselves are)

//  2) All non-static member functions are called, using the object of the class type
//     Object, that member functions are associated with, is IMPLICITLY PASSED to the member functions 
//    ["implicit object"]

//  3) Inside member function definition, any member identifier is IMPLICITLY ACCESSIBLE from the
//     implicit object that got passed to the member function, without the '.' operator
//      [year --> today.year, month --> today.month, dat --> today.day in the below example]

#include <iostream>

struct Date
{
    int year {};
    int month {};
    int day {};

    void print() // defines a member function named print
    {
        std::cout << year << '/' << month << '/' << day;
    }
};

int main()
{
    Date today { 2020, 10, 14 }; // aggregate initialize our struct

    today.day = 16; // member variables accessed using member selection operator (.)
    today.print();  // member functions also accessed using member selection operator (.)

    return 0;
}