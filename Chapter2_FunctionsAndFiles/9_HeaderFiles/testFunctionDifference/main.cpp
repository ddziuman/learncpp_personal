#include <iostream>

int calcResult(int a, int b) {
    return 5;
}

double calcResult(int a, int b) {
    return 5.5;
}

int main() {
    double dValue = calcResult(3, 4);      // clear: use 'double' function
    std::cout << calcResult(1, 2) << '\n'; // which function to use here (???)
}