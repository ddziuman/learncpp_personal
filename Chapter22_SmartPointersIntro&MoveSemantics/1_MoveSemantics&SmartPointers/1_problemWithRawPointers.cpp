#include <iostream>

struct Resource {}; // (any dynamically-allocating object)

void someFunction()
{
    Resource* ptr = new Resource();

    int x;
    std::cout << "Enter an integer: ";
    std::cin >> x;

    if (x == 0)
        return; // early return --> 'ptr' is lost --> memory leak! (we FORGOT to also delete 'ptr' here)

    // do stuff with ptr here

    delete ptr;
}

void someFunction2() {
    Resource* ptr = new Resource();

    int x;
    std::cout << "Enter an integer: ";
    std::cin >> x;

    if (x == 0)
        throw 0; // exception is thrown --> 'ptr' is lost --> memory leak!

    // do stuff with ptr here

    delete ptr;
}

int main() {
    someFunction(); // memory leak 1!
    someFunction(); // memory leak 2!
    someFunction(); // memory leak 3!

    someFunction2(); // memory leak 4!

    return 0;
} // memory deallocated (end of program)