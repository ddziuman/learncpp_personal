#include <iostream>

void printDouble(double x) {
    std::cout << x << '\n';
}

void printInt(int x) {
    std::cout << x << '\n';
}

int main() {
    int a {5};
    // 'a' value implicitly converted to '5.0' and then copied to 'print'
    // 'a' is still '5'!
    // Implicit type conversion makes another copy (temporary object),
    // like some function '<converted type> convert(<initial type)>)' was called
    printDouble(a);

    double b {5.5};
    // 'b' value implicitly converted to '5', losing fracional part, then copied
    // 'b' is still '5.5'
    // Narrowing conversions can be warnings, using flag '-Wconversion'
    printInt(b);

    int c {1.0}; // error - double-to-int conversion is unsafe
    double d {1}; // okay - int-to-double conversion is not losing data

    return 0;
}