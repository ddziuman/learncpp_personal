#include <iostream>
#include <cmath> // sqrt() function

int main()
{
    double x{};
tryAgain: // this statement label is attachd to the line 8 statement.
    std::cout << "Enter a non-negative number: ";
    std::cin >> x;

    if (x < 0.0)
        goto tryAgain; // 'goto' used for backwards jump

    std::cout << "The square root of " << x << " is " << std::sqrt(x) << '\n';
    return 0;
}