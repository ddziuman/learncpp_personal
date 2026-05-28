#include <iostream>

void doWhat(int a, int b); // 'doWhat' declaration
int doMath(int first, int second, int third, int forth); // 'doMath' declaration

int main()
{
    int a {2};
    int b {3};
    doWhat(a, b); // error during linking time

    return 0;
}

int doMath(int first, int second, int third, int fourth) // 'doMath' definition
{
     return first + second * third / fourth;
}

// 'doWhat' doesn't have definition :\