#include <iostream>

// extra block level because
// 1) Do the thing
// 2) Precondition failed handled
void noBounderDivide(int a, int b) {
    if (b != 0) {
        std::cout << static_cast<double>(a) / b;
    } else {
        std::cout << "Error: could not divide by 0\n";
    }
}

// no extra blocks, function is concise and flat, because
// 1) Precondition handled
// 2) Do the thing
// (BETTER)
void withBouncerDivide(int a, int b) {
    if (b == 0) {
        std::cout << "Error: could not divide by 0\n";
    }

    std::cout << static_cast<double>(a) / b;
}

int main() {

    noBounderDivide(2, 0);
    withBouncerDivide(2, 0);

    return 0;
}