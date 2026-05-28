#include <iostream>

void myFunction(int x) // 'myFunction' within global namespace #1
{
    std::cout << x * 2 << '\n';
}

int main()
{
    return 0; // 'myFunction' wasn't even called, but linking error exists!
}