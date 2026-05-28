#include <iostream>

void doPrint() // another user-defined function
{
    std::cout << "Inside doPrint() function" << '\n';
}

int main() // execution starts here, because it's the "main" function
{
    std::cout << "main() start" << '\n';
    doPrint(); // main() is INTERRUPTED, a bookmark is put on line 11
    std::cout << "main() end" << '\n';

    return 0;
}