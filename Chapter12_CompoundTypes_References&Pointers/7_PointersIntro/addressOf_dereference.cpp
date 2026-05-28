#include <iostream>
#include <typeinfo>

int main() {
    int x {};
    int& xRef {x};

    // ADDRESS-OF '&' operator [returns a pointer]
    std::cout << &x << '\n';        // 'x' address value, '&x' is pointer to 'x'
    std::cout << &xRef << '\n';     // 'x' address value. I suppose, "real" reference address is encapsulated. '&xRef' is pointer to whatever 'xRef' was referencing ('x')
    
    std::cout << typeid(&x).name() << '\n';     // proof that '&' operator returns a pointer
    std::cout << typeid(&xRef).name() << '\n';
    int* xPtr {&x}; // '&x' pointer is used for 'xPtr' initialization [1 pointer is creted]

    // DEREFERENCE '*' operator [returns object of dereferenced type]
    std::cout << *(&x) << '\n';     // 'get value at memory address of x' --> 'x' object. '*(&x)' is equal to 'x'
    std::cout << *(&xRef) << '\n';  // 'get value at memory address of object referenced by xRef' --> 'x' object.
    std::cout << *xPtr << '\n';     // 'get value at memory address stored in 'xPtr' pointer'
    
    return 0;
}