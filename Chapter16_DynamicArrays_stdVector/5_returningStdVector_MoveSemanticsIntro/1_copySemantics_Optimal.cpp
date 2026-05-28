#include <iostream>
#include <vector>

int main()
{
    std::vector arr1 { 1, 2, 3, 4, 5 }; // regular constructor
    std::vector arr2 { arr1 };          // copy constructor (copies arr1 into arr2), 'arr1' is LVALUE,
                                        // and not going to be destroyed right after this statement.

    arr1[0] = 6; // We can continue to use arr1
    arr2[0] = 7; // and we can continue to use arr2

    std::cout << arr1[0] << arr2[0] << '\n';

    return 0;
}