#include <iostream>

int main()
{
    std::cout << "Enter 0 or 1: ";
    int x{};
    std::cin >> x;
    if (x = 0) // assignment here instead of equality operator (extra '=' symbol missing)
        std::cout << "You entered 0\n";
    else
        std::cout << "You entered 1\n";

    return 0;

    // Now this program will always produce the output "You entered 1\n", because
    // assignment operator '=' returns the assigned value 0 which is then converted to boolean as 'false'
}