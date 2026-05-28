#include <iostream>

struct Foo
{
    short a {};
    int b {};
    double c {};
};

int main()
{
    std::cout << "The size of short is " << sizeof(short) << " bytes\n";    // 2
    std::cout << "The size of int is " << sizeof(int) << " bytes\n";        // 4
    std::cout << "The size of double is " << sizeof(double) << " bytes\n";  // 8

    std::cout << "The size of Foo is " << sizeof(Foo) << " bytes\n";        // 2 + 4 + 8 = 16 (???)

    // This happens because of data member "padding", which is performed for optimization concerns.
    // The reason why padding is happening, read about "data structure alignment"

    // How to minimize padding size affect:
    // 1) Define BIGGER data members before SMALLER data members (decreasing order)

    return 0;
}