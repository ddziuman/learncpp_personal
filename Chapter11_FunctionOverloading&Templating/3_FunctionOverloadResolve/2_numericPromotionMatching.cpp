#include <iostream>

int foo(int a) { return 1; }

int foo(float a) { return 2; }

int main() {
    foo(true); // 1) promoted to int   2) matches exactly with 'foo(int)'

    return 0;
}