#include <iostream>

int main()
{
    int a;
    std::cout << a << "\n"; // even CppCheck sees the unitialized variable problem
}