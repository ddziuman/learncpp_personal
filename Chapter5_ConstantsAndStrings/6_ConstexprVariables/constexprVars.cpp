#include <iostream>

int main() {
    // non-constant expression ('double' type), 
    // may or may not evaluate at compile-time
    const double a {2.5 + 3.5};

    // constant expression
    // must evaluate at compile-time
    constexpr double b {2.5 + 3.5};
    
    char userCh {};
    std::cin >> userCh;

    // non-constant expression with 'constexpr' requirement -- compilation error
    constexpr int c {userCh};

    return 0;
}