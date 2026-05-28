#include <functional>
#include <iostream>

// std::function is just another way to represent a function pointer, a little bit more encapsulated and verbose, but
// is more readable (and maybe with some extra API from <functional>)

int foo()
{
    return 5;
}

int goo()
{
    return 6;
}

using ComparisonFunctionRaw = bool(*)(int, int);
using ComparisonFunctionStd = std::function<bool(int, int)>;

void selectionSort(int* array, int size, ComparisonFunctionStd compare) {
    // ...
}

int main()
{
    std::function<int()> fcnPtr{ &foo }; // declare function pointer that returns an int and takes no parameters
    fcnPtr = &goo; // fcnPtr now points to function goo
    std::cout << fcnPtr() << '\n'; // call the function just like normal
    std::cout << (*fcnPtr)() << '\n'; // illegal, indirection is not possible with 'std::function' (no operator overload or it is private)

    std::function fcnPtr2{ &foo }; // can also use CTAD to infer template arguments

    return 0;
}