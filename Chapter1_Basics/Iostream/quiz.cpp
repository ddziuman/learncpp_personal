#include <iostream>  // for std::cout and std::cin

int main()
{
    std::cout << "Enter a number: "; // ask user for a number
    int x{}; // define variable x to hold user input
    std::cin >> x; // get number from keyboard and store it in variable x
    std::cout << "You entered " << x << '\n';


    int a {}, b {}, c {};
    std::cout << "Enter three numbers: ";
    std::cin >> a >> b >> c;
    std::cout << "You entered " << a << ", " << b << ", and " << c << ".\n";
    return 0;
}