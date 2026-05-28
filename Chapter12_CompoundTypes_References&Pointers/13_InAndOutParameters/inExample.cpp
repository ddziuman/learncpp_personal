#include <iostream>

void print(int x) // x is an in parameter, 'print' only needs value of x
{
    std::cout << x << '\n';
}

void print(const std::string& s) // s is an in parameter, 'print' only needs string value
{
    std::cout << s << '\n';
}

int main()
{
    print(5);
    std::string s { "Hello, world!" };
    print(s);

    return 0;
}