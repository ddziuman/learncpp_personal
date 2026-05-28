#include <iostream>
#include <iterator>
#include <cassert>

void printArraySize(int arr[]) // decayed arrray pointer 'arr'
{
    // 1) 'arr' cannot longer be treated as c-style array, now it's just a pointer:
    std::cout << sizeof(arr) << '\n'; // prints 8 (assuming 64-bit addresses)

    // 2) length information about c-style array is lost, we cannot simply derive it from 'arr' anymore:
    std::cout << sizeof(arr)/sizeof(*arr); // doesn't work, because 'sizeof(arr)' returns pointer size, not whole array size
    std::cout << std::size(arr); // compile error: there's no overload for std::size(int*)

    // 3) we cannot ensure certain array length, the only thing left is runtime 'assert' with 'length' as separate parameter
    // (or having special reserved value, last inside the array itself, to indicate its end)
    // This is what '\0' in C-style string (c-style char arrays actually) is for.
    std::cout << arr[2] << '\n'; // arr[2] might produce UB!

}

int main()
{
    int arrValid[]{ 3, 2, 1 };
    int arrFew2[] {3, 2};
    int arrFew1[] {3};

    std::cout << sizeof(arrValid) << '\n'; // prints 12 (assuming 4 byte ints)

    printArraySize(arrValid); // OK
    printArraySize(arrFew2);  // UB (2 elements, needed at least 3 for arr[2])
    printArraySize(arrFew1);  // UB (1 element, needed at least 3 for arr[2])

    return 0;
}