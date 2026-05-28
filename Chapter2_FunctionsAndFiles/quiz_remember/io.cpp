#include <iostream>
#include "io.h"

int readNumber() {
    int userNum {};
    std::cin >> userNum;
    return userNum;
}

void writeAnswer(int number) {
    std::cout << number << '\n';
}