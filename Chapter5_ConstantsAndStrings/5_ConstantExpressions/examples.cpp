#include <iostream>

int getNumber() {

    // non-constant expression [std::cout is a non-constant expression operand and can only be executed at runtime]
    std::cout << "Enter a number: ";

    // y by itself is non-constant expression [y is non-const]
    int y {};

    // non-constant expression [std::cin is a non-constant expression operand and can only be executed at runtime and y is non-constant expression]
    std::cin >> y;

    // non-constant return expression [y is non-constant expression]
    return y;
}

int five() {
    // constant return expression [5 is literal, and literals are constant expressions]
    return 5;
}

int main() {
    // constant expression [5 is literal]
    5;
    
    // constant expression [1.2 is literal]
    1.2;

    // constant expression ["Hello world!" c-style string is literal]
    "Hello world!";

    // constant expression [5 is constant expression, 6 is constnt expression]
    5 + 6;

    // constant expression [1.2 is literal, 3.4 is literal]
    1.2 * 3.4;

    // constant expression [8 is literal, 5.6 is literal, although different types]
    8 - 5.6;

    // constant expression ['sizeof' can be calculated at compile-time and 1 is a literal]
    sizeof(int) + 1; 

    // non-constant expression ['getNumber' is non-constexpr function and returned expression is non-constant]
    getNumber();

    // non-constant expression ['five' is non-constepr function, even though a constant return expression]
    five();

    // a by itself is constant expression [a has 'const'-qualified integral type with constant expression initializer --> 5 is literal]
    const int a {5};

    // b by itself is constant expression [b has 'const'-qualified integral type with constant expression initializer --> a is constant epxression]
    const int b {a};

    // c by itself is constant expression [c has 'const'-qualified integral type with constant expression initializer --> a is constant expression and 2 is literal so a + 2 is constant expression]
    const long c {a + 2};

    // d by itself is non-constant expression [d is non-const variable, despite '5' is a constant expression initializer]
    int d {5};

    // e by itself is non-constant expression [e has 'const'-qualified integral type, but non-constant expression initializer --> d is non-constant expression]
    const int e {d};

    // f by itself is non-constant expression [f has 'const'-qualified, but NON-INTEGRAL type, use 'constexpr' in such cases:
    // alothough may be constant expression, but soft-locked by C++-standard]
    const double f {1.2};
    
    // aa by itself is non-constant expression [aa has non-const type, although the initializer is constant expression --> 'q' is literal]
    char aa {'q'};

    // bb by itself is constant expression [bb has 'const'-qualified integral type and the initializer is constant expression --> 0 is literal]
    const int bb {0};

    // cc by itself is non-constant expression [cc has 'const'-qualified, but NON-INTEGRAL type, even though the initializer is constant expression --> 5.0 is literal]
    const double cc {5.0};

    // dd by itself is non-constant expression [dd has 'const'-qualified integral type, BUT the initializer is non-constant expression --> 2 is literal, but 'aa' is non-constant expression]
    const int dd {aa * 2};

    // ee by itself is non-constant expression [dd has non-const type and its initializer is non-constant expression --> 1.0 is literal, but c is non-constant expression]
    int ee {c + 1.0};

    // ff by itself is non-constant expression [ff has 'const'-qualified integral type, but its initializer is non-constant expression --> 2 is literal, but 'dd' is non-constant expression]
    const int ff {dd * 2};

    // gg by itself is non-constant expression [gg has 'const'-qualified integral type, but its initializer is non-constant expression --> 'getNumber' is non-constexpr function wih non-constant return expression]
    const int gg {getNumber()};

    // hh by itself is constant expression [hh has 'const'-qualified integral tyoe, and its initializer is constant expression --> 0 is integral]
    const int hh {};
    
    // constant return expression [0 is literal]
    return 0;
}