#include <iostream>

void myFunction(int x) // 'myFunction' withing global namespace #2
{
    std::cout << x * 3 << '\n';
}

// Because there are 2 files in a program, and in both of the files
// within 1 namespace scope (here: global namespace) there are 2 different
// definitions of the same 'myFunction' identifier, the ODR rule #2 is violated,
// and we get LINKING ERROR caused by a naming collision.

