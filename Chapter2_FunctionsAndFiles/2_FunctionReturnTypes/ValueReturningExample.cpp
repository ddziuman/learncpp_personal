#include <iostream>

int getNumberFromUser()
{
    int userNum {};
    std::cout << "Enter a number: ";
    std::cin >> userNum;

    return userNum;
}

int main()
{
    int num {getNumberFromUser()}; // return value is copied, then used in init
    std::cout << num << " doubled is " << num * 2 << '\n';
    
    getNumberFromUser(); // return value is copied and discarded (no use)

    return 0;
}
