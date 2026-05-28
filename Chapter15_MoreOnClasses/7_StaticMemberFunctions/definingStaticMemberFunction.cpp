#include <iostream>

class Something
{
public:
    static int getValue() { return s_value; } // static member function (here: getter). Have direct access to other static members
                                                  // function definition is inside class? --> it is made implicitly 'inline'
private:
    static inline int s_value { 1 }; // [the initializer also has direct access to other static members, 
                                     // works similar to how with non-static members]

};

// [also could have provided definition outside of class, in separate .cpp file like this: [or in same .h file with explicit 'inline']]
// int Something::getValue() { return s_value; }

int main()
{
    std::cout << Something::getValue() << '\n';
}