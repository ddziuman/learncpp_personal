#include <iostream>

int calculate(int num1, char op, int num2) {
    switch (op) {
    case '+':
        return num1 + num2;
    case '-':
        return num1 - num2;
    case '*':
        return num1 * num2;
    case '/':
        return num1 / num2;
    case '%':
        return num1 % num2;
    default:
        std::cout << "Calculation error: invalid operator \"" << op << "\"\n";
        return 0;
    }
}

int main() {
    
    std::cout << "<<Tests>>\n";
    std::cout << calculate(13, '+', 5) << '\n';
    std::cout << calculate(13, '-', 5) << '\n';
    std::cout << calculate(13, '*', 5) << '\n';
    std::cout << calculate(13, '/', 5) << '\n';
    std::cout << calculate(13, '%', 5) << '\n';
    std::cout << calculate(13, 'z', 5) << '\n';
    
    std::cout << "\n<<user>>\n";
    std::cout << "Enter an integer: ";
    int x{};
    std::cin >> x;

    std::cout << "Enter another integer: ";
    int y{};
    std::cin >> y;

    std::cout << "Enter a mathematical operator (+, -, *, /, or %): ";
    char op{};
    std::cin >> op;
    
    std::cout << calculate(x, op, y) << '\n';

    return 0;
}