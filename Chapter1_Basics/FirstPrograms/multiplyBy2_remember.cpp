#include <iostream>

int main() {
    std::cout << "Enter an integer: ";
    
    int userNum {};
    std::cin >> userNum;
    
    std::cout << "Double that number is: " << userNum * 2 << '\n';

    return 0;
}