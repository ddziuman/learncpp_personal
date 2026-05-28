#include <iostream>

int main() {
    // 1) const lvalue references can be bound to const lvalues:
    const int x {5};
    const int& xRef {x};

    // 2) const lvalue references can be bound to non-const (modifiable) lvalues,
    //    making them non-modifiable when accessed through the reference
    int y {5};
    const int& yRef {y};
    y = 10;     // OK
    // yRef = -10; // ERROR

    // 3) const lvalue references can be bound to rvalues, but rvalues get
    //    implicitly CONVERTED (if needed) and PUT in TEMPORARY objects [to produce 'lvalue']
    const int& fiveRef {5};     // implicitly identical to 'const int& fiveRef {int{5}};'
    const int& sevenRef = 7.5;  // '=' instead of '{}' to suppress narrowing conversion
                                // implicitly identical to 'const int& sevenRef = int{static_cast<int>(7.5)}'

    // 4) const lvalue references can be bound to lvalues of different type, but
    //    lvalues get implicitly CONVERTED and PUT in TEMPORARY objects of the reference type [if possible!]
    char z {'c'};
                              //  (numeric conversion)       (creating int temporary)
    const int& zConstRef {z}; // lvalue(z)->rvalue(static_cast<int>(z))->lvalue(int{static_cast<int>(z)})

    z = 100;
    std::cout << z << '\n';         // 'd' (char code 100)   
    std::cout << zConstRef << '\n'; // 99 (char code for 'c'). 'zConstRef' unaffected to 'z' changes, because it is actually
                                    // bound to the int temporary, not 'z'

    return 0;
}