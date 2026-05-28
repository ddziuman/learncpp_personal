#include <iostream>

int main()
{
    std::cout << "12345\n"; // not going to be printed!
    int stack[10000000000];
    std::cout << "hi" << stack[0]; // we'll use stack[0] here so the compiler won't optimize the array away

    return 0;

    // on my machine: stack overlofw does happen, but no error or exception of access violation is outputted.
}