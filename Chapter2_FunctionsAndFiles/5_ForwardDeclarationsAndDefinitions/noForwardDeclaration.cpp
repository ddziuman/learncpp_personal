#include <iostream>

int main()
{
    std::cout << add(1, 2) << '\n'; // compiler: 'what is add?' error


    // This error could be resolved by 
    //  a) reordering of definitions [not applicable in all cases!,
    // for example circular recursion / multiple file programs]

    //  b) creating a forward declaration of 'add' [applicable in all cases]
}

int add(int x, int y)
{
    return x + y;
}