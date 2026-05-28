#include <iostream>

int doubleNumber(int a)
{
    return a * 2;
}

int getNumberFromUser()
{
    int userNum {};
    std::cout << "Enter a number: ";
    std::cin >> userNum;

    return userNum;
}

int main()
{
    std::cout << doubleNumber(getNumberFromUser()) << '\n';

    return 0;
}