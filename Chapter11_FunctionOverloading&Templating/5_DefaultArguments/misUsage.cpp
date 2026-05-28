#include <iostream>

// 1) Default arguments have to go AFTER explicitly required ones:
void print(int x = 10, int y); // not allowed, default arguments go AFTER explicitly required ones

// 2) Default arguments have to be declared only ONCE.
int calculate(int x = 4, int y = -10); // declaring default arguments once...

// 3) Ambiguous matching during function resolve:
void overloadedPrint(int x) {
    std::cout << "X (int): " << x << '\n';
}

void overloadedPrint(int x, int y = 15) {
    std::cout << "X + Y (int, int): " << x + y << '\n';
}

void overloadedPrint(int x, double y = -30) {
    std::cout << "X + Y (int, double): " << x + y << '\n';
}

void overloadedExample(int x = 0) {}

void overloadedExample(double d = 0.0) {}


int main() {

    print(4);
    calculate();

    overloadedExample(); // which one to choose? - ambiguous function call compilation error
    overloadedPrint(23); // which one to choose? - ambiguous function call compilation error

    return 0;
}

int calculate(int x = 4, int y = -10) { // ...redeclaring them again in definition? -- compilation error
    return -1;
}