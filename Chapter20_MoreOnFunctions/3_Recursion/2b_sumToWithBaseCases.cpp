#include <iostream>

// return the sum of all the integers between 1 (inclusive) and sumto (inclusive)
// returns 0 for negative numbers
int sumTo(int sumto)
{
    if (sumto <= 0)
        return 0; // base case (termination condition) when user passed in an unexpected argument (0 or negative)
    if (sumto == 1)
        return 1; // normal base case (termination condition)

    return sumTo(sumto - 1) + sumto; // recursive function call
}

int main() {
    std::cout << sumTo(10) << '\n';
    // Stack pushing:
    // sumTo(10) ==> sumTo(9) + 10
    // sumTo(9) ==> sumTo(8) + 9
    // ...
    // sumTo(1) ==> 1

    // Stack unwinding:
    // sumTo(2) ==> sumTo(1) + 2 = 1 + 2 = 3
    // sumTo(3) ==> sumTo(2) + 3 = 3 + 3 = 6
    // sumTo(4) ==> sumTo(3) + 4 = 6 + 4 = 10
    // sumTo(5) ==> sumTo(4) + 5 = 10 + 5 = 15
    // ...

    return 0;
}