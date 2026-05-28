#include <iostream>
#define DEBUG

void printValue(int value) {
    std::cout << value << '\n';
}

int main() {
    #ifdef DEBUG
    std::cout << std::unitbuf;
    #endif

    printValue(5); // the next statement to be executed, highlighted
    printValue(6);
    printValue(7);



    return 0;
}