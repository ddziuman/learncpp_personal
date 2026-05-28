#include <iostream>

namespace A {
    int testVar1 {1};
    double testVar2 {2.5};
    bool testVar3 {true};

    int customMathFunction(int a, int b) { // signature of this differs from signature of user-written 'customMathFunction'!
        return a * a * b * b;
    }
}

// custom-written function, some domain logic from user (developer)
int customMathFunction(long a, long b) {
    return (a - b) * (a + b);
}

int main() {
    using namespace A;

    // developer would PROBABLY want his ::customMathFunction() to be called,
    // but the compiler would choose A::customMathFunction() and NOT THROW AN ERROR! (arguments are more suitable)

    std::cout << customMathFunction(4, 8) << '\n';
    // an "invisible" error

    return 0;
}