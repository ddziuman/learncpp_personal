#include <iostream>


constexpr bool isEven(int num) {
    return (num % 2) == 0;
}

int getIntegerFromUser() {
    std::cout << "Enter an integer: ";
    int number {};
    std::cin >> number;
    return number;
}

void isUserIntegerEven() {
    int num {getIntegerFromUser()};
    if (isEven(num)) {
        std::cout << "The number " << num << " is EVEN\n";
    } else {
        std::cout << "The number " << num << " is ODD\n";
    }
}

int main() {
    isUserIntegerEven();

    return 0;
}