#include <iostream>

struct Foo // Overkill, a namepsace would suffice for the purpose of grouping related functions
{
    void printHi() { std::cout << "Hi from class type (?)!\n"; }
};

namespace Foo2 // OK
{
    void printHi() { std::cout << "Hi from namespace!\n"; }
}


int main()
{
    Foo f{};
    f.printHi(); // requires object to call

    Foo2::printHi(); // doesn't require any object initialization, not related to any objects or class types

    return 0;
}