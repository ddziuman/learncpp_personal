#include <iostream>

void printHelloWorld()
{
    std::cout << "Hello world!";
}

int main()
{
    printHelloWorld(); // no value needed: OK

    std::cout << printHelloWorld(); // value is expected: Compmilation error

    return 0;
}