#include <iostream>

int main() {
    int x {21};
    int y {13};

    // Unary '+' => value of
    std::cout << +x << '\n'; // same as 'x'

    // Unary '-' => negation
    std::cout << -x << '\n';
    
    // Binary '+' => addition
    std::cout << x + 6 << '\n';

    // Binary '-' => subtraction
    std::cout << x - 6 << '\n';

    // Binary '*' => multiplication
    std::cout << x * 6 << '\n';

    // Division '/' with no floating-point operands => integer division
    std::cout << x / 6 << '\n';

    // Division '/' with at least 1 floating-point operand => floating-point division
    // [probably will cause rounding errors!]
    std::cout << x / 6.0 << '\n';
    std::cout << static_cast<float>(x) / y;

    // Remainder '%' => modulo, the remainder of left operand divided by right operand
    std::cout << x % 6 << '\n';



    return 0;
}