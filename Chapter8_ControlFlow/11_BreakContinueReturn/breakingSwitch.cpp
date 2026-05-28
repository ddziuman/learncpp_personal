#include <iostream>

void printMath(int x, int y, char ch) {
    switch (ch) {
    case '+':
        std::cout << x << " + " << y << " = " << x + y << '\n';
        break; // prevents 'case' fallthrough
    case '-':
        std::cout << x << " - " << y << " = " << x - y << '\n';
        break; 
    case '*':
        std::cout << x << " * " << y << " = " << x * y << '\n';
        break; 
    case '/':
        std::cout << x << " / " << y << " = " << x / y << '\n';
        break;
    }
}

int main()
{
    printMath(2, 3, '+');

    return 0;
}