#include <iostream>

int main() {
    int x {1};
    int y {2};
    int z {3};
    int o {4};
    int result {};

    result = x += y += z -= o;

    // z = -1 ('-=' left operand 'z' value changed, evaluated 'z')
    // y = 1 ('+=' left operand 'y' value changed, evaluated 'y')
    // x = 2 ('+=' left operand 'x' value changed, evaluated 'x')
    // o = 4
    // result = 2 ('=' left operand 'result' value changed, evaluated 'result' but not used)

    std::cout << "x = " << x << '\n';
    std::cout << "y = " << y << '\n';
    std::cout << "z = " << z << '\n';
    std::cout << "o = " << o << '\n';
    std::cout << "result = " << result << '\n';
    // (even in 'std::cout << ...', operator<< is overloaded for output and modifies 'std::cout')
    // *Overloading operators - further topic.

    return 0;
}