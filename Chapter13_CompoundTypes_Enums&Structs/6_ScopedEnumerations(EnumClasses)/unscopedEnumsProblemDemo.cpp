#include <iostream>

enum Test {
    blue,
    red,
    white,
};

enum Test2 {
    yellow,
    green,
    violet,
};

int calculate(int a, int b) {
    return a + b;
}

int main() {
    Test a {red};
    std::cout << calculate(a, 10) << '\n'; // probably isn't what we want to be possible (implicit convert enum type to int type)

    Test2 b {violet};
    if (a == b) {                           // probably isn't what we want to be possible (compare two enums by implicit conversion to int)
        std::cout << "do something\n";
    }

    return 0;
}