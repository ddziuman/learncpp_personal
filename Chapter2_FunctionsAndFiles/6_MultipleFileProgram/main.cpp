#include <iostream>

int add(int x, int y);

int main()
{
    std::cout << "The sum of 5 + 6 = " << add(5, 6) << '\n';

    return 0;
}

// If there's no definition nor forward declaration before use in 1 file, 
//      the compiler will throw COMPILATION error
// If there's a forward declaration before use and definition in 1 file,
//      the program will be compiled successfuly
// If there's a forward declaration, but no definition in 1 file, the
//      the linker will connect the existing definition from other compiling file
// If there's a forward declaration, but no definition in any of files,
//      the linker will throw LINKING error 