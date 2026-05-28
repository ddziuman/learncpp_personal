#include <iostream>

int main() {
    int testLvalue {10};
    int& testLvalueRef {testLvalue};

    int&& a {5};
    int&& b {testLvalue}; // not possible: 'testLvalue' is lvalue expression
    int&& c {a}; // (!) not possible: 'a', despite being an rvalue reference -- is considered an LVALUE when used as an expression.
    int&& d {testLvalueRef}; // lvalue reference is an lvalue, so not possible.

    return 0;
}