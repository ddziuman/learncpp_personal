#include <iostream>

int sumOfDigits(int num) {
    if (num <= 0) { // termination condition (invalid input)
        return num;
    }
    if (num < 10) {
        return num;
    }
    return sumOfDigits(num / 10) + num % 10;
    // 123 / 10 = 12 (next recursive call), 123 % 10 = 3 (123 reduced to 3)
}

int main() {
    std::cout << sumOfDigits(93427); // should be 25 (9 + 3 + 4 + 2 + 7 = 25)

    return 0;
}