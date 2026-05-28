#include <iostream>

int calculateSumOfThree(int a, int b, int c)
{
    return a + b + c;
}

int main()
{
    std::cout << calculateSumOfThree(1, 2, 3); // 1,2,3 are arguments
    std::cout << calculateSumOfThree(2, 3, 4); // 2,3,4 are arguments
    std::cout << calculateSumOfThree(3, 4, 5); // 3,4,5 are arguments
    std::cout << calculateSumOfThree(0, -1, -1); // 0,-1,-1 are arguments
    return 0;
}