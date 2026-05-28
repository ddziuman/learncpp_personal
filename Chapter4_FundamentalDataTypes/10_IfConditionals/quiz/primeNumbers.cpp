#include <iostream>

bool isPrime(int x) {
    // 2, 3, 5, 7
    if (x == 2)
        return true;
    else if (x == 3)
        return true;
    else if (x == 5)
        return true;
    else if (x == 7)
        return true;
    return false; // suppose user enter only digits (0-9) for now
}

int main() {
    std::cout << "Enter any digit between (0-9): ";
    int digit {};
    std::cin >> digit;

    if (isPrime(digit))
        std::cout << "The entered digit IS prime\n";
    else
        std::cout << "The entered digit IS NOT prime\n";
}