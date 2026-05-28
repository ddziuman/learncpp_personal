#include <iostream>

class Something
{
public:
    static int s_value;     // declare s_value as static
};

// class Something {
//     private:
//     static int s_value; // access specifiers DO work on static members as well
//     public:
    
// };

int Something::s_value{ 1 };  // definition is separate, because if it was INSIDE class definition, it'd have to be made 'inline'
                              // [this doesn't really matter for one-file classes]

int main()
{
    // static members are accessible from class scope region directly 
    Something::s_value = 2;
    std::cout << Something::s_value << '\n';

    // static members are also accessible through objects using '.' MAO. [unconventional way of accessing them]
    Something obj {};
    std::cout << obj.s_value << '\n';

    return 0;
}