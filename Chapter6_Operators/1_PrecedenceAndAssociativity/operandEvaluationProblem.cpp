#include <iostream>

int getNumber() {
    std::cout << "Enter a number: ";
    int x {};
    std::cin >> x;
    return x;
}

int printNumbersAndCalculate(int a, int b, int c) {
    std::cout << "a = " << a << ", b = " << b << ", c = " << c << '\n';
    return (a + b) * c;
}

int main() {
    // NOT DETERMINISTIC APPROACH WITH SIDE-EFFECTS, caused by unspecified operand evaluation problem:
    printNumbersAndCalculate(getNumber(), getNumber(), getNumber());
        // user will expect sequential input order, L->R, but it may vary
        // 'getNumber()' arguments are bound to parameters by place, but their calls order may vary and confuse the user
    
    // DETERMINISTIC APPROACH WITHOUT SIDE-EFFECTS, unspecified operand evaluation doesn't matter:
    int a {getNumber()};
    int b {getNumber()};
    int c {getNumber()};
    printNumbersAndCalculate(a, b, c);
        // now it doesn't matter in which order 'a','b', or 'c' will be evaluated, they are already determined,
        // you can say 'order was manually specified', using variables beforehand

    return 0;
}