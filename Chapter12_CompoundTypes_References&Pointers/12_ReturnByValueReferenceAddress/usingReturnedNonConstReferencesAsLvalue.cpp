#include <iostream>

// takes two integers by non-const reference, and returns the greater by non-const reference
int& max(int& x, int& y)
{
    return (x > y) ? x : y;
}

int maxByValue(int x, int y) {
    return (x > y) ? x : y;
}

int main()
{
    int a {5};
    int b {6};

    max(a, b) = 7;          // lvalue = rvalue -- OK

    std::cout << a << b << '\n';

    maxByValue(a, b) = 10;  // rvalue = rvalue (?) -- NOT OK

    return 0;
}