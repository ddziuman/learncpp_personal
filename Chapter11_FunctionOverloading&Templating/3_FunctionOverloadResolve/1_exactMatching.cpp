#include <iostream>

int foo(int a) { return 1; }

int foo(double a) { return 2; }

int main() {
    foo(5); // matches exactly to 'foo(int)'

    return 0;
}