#include <iostream>

// cannot be used in constant expessions, evaluates at runtime
int fivePlus(int a) {
    return a + 5;
}

// can be used by calling in constant expressions and evaluated in compile-time
constexpr int cfivePlus(int a) {
    return a + 5;
}

int main() {

    // 'fivePlus' cannot be used, because it is runtime expression
    // because of 'constexpr' -- compilation error
    constexpr int a {fivePlus(2) + 1};

    // 'cfivePlus' can be used because it is constant expression and all its
    // arguments are constant expressions (here: 4), and it will be
    // evaluated in compile-time
    constexpr int b {cfivePlus(4) + 1};
    return 0;


}

// More on the topic of 'constexpr' functions in the chapter 'F'