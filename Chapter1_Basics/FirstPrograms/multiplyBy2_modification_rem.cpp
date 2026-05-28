#include <iostream>

int main() {
    std::cout << "Enter an integer: ";
    
    int userNum {};
    std::cin >> userNum;
    
    std::cout << "Double " << userNum << " is: " << userNum * 2 << '\n';
    std::cout << "Triple " << userNum << " is: " << userNum * 3 << '\n';

    return 0;
}