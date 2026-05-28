#include <iostream>


int returnVal() {
    // undefined behaviour
}

void notReturnVal() {
    // compilation error
    return 1;
}

int main() {
    int d = returnVal(); // undefined behaviour
    std::cout << d << " end\n";
    return 0;
}