#include <iostream>

int main()
{
    int x {5};
    int* ptr {&x};

    std::cout << *ptr << '\n'; // valid

    {
        int y {6};
        ptr = &y; // 'ptr' is not pointing to 'y'

        std::cout << *ptr << '\n'; // valid
    } // 'y' goes out of scope, and ptr is now a dangling pointer

    std::cout << *ptr << '\n'; // UB from dereferencing a dangling pointer

    return 0;
}