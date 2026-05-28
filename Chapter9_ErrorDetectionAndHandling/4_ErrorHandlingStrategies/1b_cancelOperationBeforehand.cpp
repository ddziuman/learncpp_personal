#include <iostream>

void printOperation(int a, int b) {
    if (b != 0) {
        std::cout << "Operation is 'integer division', result = " << a/b << '\n';
    } else {
        std::cout << "Operation 'integer division' is invalid: divisor is " << b << '\n';
    }
}

int main() {

    printOperation(23, 12);
    printOperation(10, 0);

    return 0;
}