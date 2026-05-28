#include <iostream>

int someComplexCalculation(int a, int, int, int d)
{
    return (a + d)/(a - d);
}


int main()
{
    std::cout << someComplexCalculation(2, 1, 1, 4);
    // imagine this function called somewhere for hundreds of times?
    // would you rather go trough each and remove unnecessary arguments, or
    // just make the parameters in the definition 'unnamed'?
}