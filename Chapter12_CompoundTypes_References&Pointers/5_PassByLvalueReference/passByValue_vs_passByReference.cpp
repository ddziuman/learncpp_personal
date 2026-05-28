#include <iostream>

// '&' used not after type specifier means 'address of'
// Using '&', this program shows different address after 'passing by value',
//                           but same      address after 'passing by reference'

void printAddresses(int val, int& ref) {
    std::cout << "The address of the value parameter is: " << &val << '\n'; 
    std::cout << "The address of the reference parameter is: " << &ref << '\n';
}

void modifyingPassedByValue(int val) {
    val = 15;                   // only copy of argument is modified
}

void modifyingPassedByRef(int& ref) {
    ref = 15;                   // argument value itself gets modified
}

int main()
{
    int x {5};
    std::cout << "The address of x is: " << &x << '\n';
    printAddresses(x, x);       // &x != &val;   &x == &ref

    modifyingPassedByValue(x);  // 'x' passed by value ['x' is rvalue]
    std::cout << x << '\n';     // no changes to 'x'

    modifyingPassedByRef(x);    // 'x' passed by non-const lvalue reference ['x' is lvalue]
    std::cout << x << '\n';     // 'x' value changed to 15

    const int y {10};
    modifyingPassedByValue(y);  // is OK, because 'y' copy is created
    modifyingPassedByRef(y);    // is ERROR, because non-const lvalue reference cannot be bound to const object 'y'.

    return 0;
}