#include <iostream>

int main() {
    double d {2.5};

    int x {5};                      // non-const int object 'x' [lvalue]
    const int y {10};               // const int object 'y'

    int& xRef {x};                  // non-const lvalue reference to non-const int object 'x'
    const int& xRefConst {x};       // const lvalue reference to non-const int object 'x'
    
    // int& yRef {y};               // ERROR: non-const lvalue reference to CONST int object 'y' (?)
    const int& yRefConst {y};       // const lvalue reference to const int object 'y'

    std::cout << x << '\n';         // 5
    std::cout << xRef << '\n';      // 5, because 'xRef' is BOUND to 'x'

    int& dIntRef {d};               // reference type and lvalue type are MISMATCHED
    const int& dIntConstRef {d};    // conversion is possible (because const ref), but '{}' disables narrowing conversions

    std::cout << xRef << '\n';

    const int& xSecondRef {xRef};   // const lvalue reference to the referenced object of 'xRef' (non-const int object 'x')
                                    // ('xRef' accessing ===> its lvalue, then used for init)
    
    const int& xThirdRef {xSecondRef}; // another reference to 'x'

    return 0;
}