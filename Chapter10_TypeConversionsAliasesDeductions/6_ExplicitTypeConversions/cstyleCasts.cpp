#include <iostream>

int main() {
    int a {5};
    int b {2};

    std::cout << (double)a / b; // traditional c-style cast using '(type)'
    std::cout << double(a)/b;   // functional  c-style cast using 'type()'
    
    // C-style casts should generally be avoided because:
    // -- inconsistent (can be 'static_cast', 'const_cast' or 'reinterpret_cast')
    // the priority of choosing is:
    //      a) const_cast
    //      b) static_cast
    //      c) static_cast, then const_cast
    //      d) reinterpret_cast
    //      e) reinterpret_cast, then const_cast
    
    // -- poor lookup (contrary to NAMED casts)
    // -- poor readability

    return 0;
}