#include <iostream>

int main() {

    int x {5};
    int& xRef {x};

    std::cout << x << '\n';
    xRef = 10; // access referenced object, modify its value
    std::cout << x << '\n';

    const int y {10};           // const int variable (lvalue)
    int& yRef {y};              // ERROR: attempt to create non-const lvalue reference to const (non-modifiable) object
    const int& yRefConst {y};   // const lvalue reference to const (non-modifiable) object

    yRefConst = 5;              // ERROR: referant can't be modified using const lvalue reference + referenat is 'const' by itself
    
    const int& xRefConst {x};
    x = 15;                     // ('x' itself IS modifiable)
    xRefConst = 20;             // ERROR: referant can't be modified using const lvalue reference 

    return 0;
}