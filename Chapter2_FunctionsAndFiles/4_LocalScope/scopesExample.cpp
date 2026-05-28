#include <iostream>

int add(int x, int y) // x and y are instantiated, enter 'add' local scope
{
    // x and y are accessible/usable from this point
    return x + y;
} // y and x are destroyed, going OUT OF 'add' SCOPE


int main() // 'main' is called once --> 1 'main' local scope
{
    int a {5}; // a is instantiated, enters 'main' local scope
    // a is accessible/usable from this point
    int b {6}; // b is instantiated, enters 'main' local scope
    // b is accessible/usable from this point

    std::cout << add(a, b) << '\n'; // 'add' is called once --> 1 'add' scope
    std::cout << add(a, b) << '\n'; // 'add' is called twice --> 2 'add' scope

    return 0;
} // a and b are destroyed, going OUT OF 'main' SCOPE