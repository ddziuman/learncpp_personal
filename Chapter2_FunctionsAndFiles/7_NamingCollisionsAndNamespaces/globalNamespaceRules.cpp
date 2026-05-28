#include <iostream>

int x; // OK, but not recommended
void foo(); // OK, a forward declaration
x = 5; // NOT OK, compilation error (assignment statement within namespace ???)

int main()
{
    return 0;
}

void foo() // OK, 'foo' definition within the same file
{
    std::cout << "I'm 'foo'" << '\n';
}