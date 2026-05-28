#include <iostream>

int main()
{
    // std::cin is a variable that allows saving user console keyboard input to other variables using ">>" extraction operator.
    // std::cin requires the input operation to be "accepted" or finished with a newline '\n' (user pressing ENTER)
    // So if the program needs a continuous input, this is not a solution. The solutions might be
    // some third-party libraries, like pdcurses, FXTUI, cpp-terminal, notcurses

    int x {};
    std::cout << "Enter value of X: ";
    std::cin >> x;
    std::cout << "X = " << x << '\n';

    // The same as std::cout, std::cin can be used to input multiple values to multiple variables.
    // The separator between values is any whitespace character (newline, tab, space, ...). A whitespace itself is not considerd a value
    int a {}, b {}, c {};
    std::cout << "Enter values for A, B and C: ";
    std::cin >> a >> b >> c;
    std::cout << "A = " << a << ", B = " << b << ", C = " << c << '\n';

    return 0;
}