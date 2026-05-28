#include <iostream>

// first definition of 'doMultiply' (2 params) - OK
int doMultiply(int a, int b) 
{
    return a * b;
}

// first definition of 'doMultiply' (3 params) - OK, it's overloading
int doMultiply(int a, int b, int c) 
{
    return a * b * c;
}

// second definition of 'doMultiply' (2 params) - not OK, violation of ODR #1 rule
int doMultiply(int e, int f)
{
    return e * f + 1;
}


int main()
{
    std::cout << doMultiply(1, 2, 3);

    return 0;
}

