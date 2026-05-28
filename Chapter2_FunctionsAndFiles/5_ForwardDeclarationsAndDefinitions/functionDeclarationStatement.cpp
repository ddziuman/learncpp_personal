#include <iostream>

int calculateSum(int a, int b, int c); // forward declaration for 'calculateSum'

int main()
{
    calculateSum(1, 2, 3);
}

int calculateSum(int a, int b, int c) // definition of 'calculateSum'
{
    return a + b + c;
}