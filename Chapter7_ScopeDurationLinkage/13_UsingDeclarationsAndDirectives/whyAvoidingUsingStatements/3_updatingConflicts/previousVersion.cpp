#include <iostream>

// the old version of custom namespace (suppose -- it came from library)
namespace A {
    int testVar1 {1};
    double testVar2 {2.5};
    bool testVar3 {true};
}

// custom-written function, some domain logic from user (developer)
int customMathFunction(int a, int b) {
    return (a - b) * (a + b);
}

int main() {
    using namespace A;

    std::cout << customMathFunction(4, 8) << '\n';

    return 0;
}