#include <iostream>

int main()
{
    const int arr[] { 3, 2, 1 };

    // First, let's use subscripting to get the address and values of our array elements
    std::cout << &arr[0] << ' ' << &arr[1] << ' ' << &arr[2] << '\n';
    std::cout << arr[0] << ' ' << arr[1] << ' ' << arr[2] << '\n';

    // Now let's do the equivalent using pointer arithmetic
    std::cout << arr<< ' ' << (arr+ 1) << ' ' << (arr+ 2) << '\n';
    std::cout << *arr<< ' ' << *(arr+ 1) << ' ' << *(arr+ 2) << '\n';

    // ptr[n] is actually equivalent to *((ptr) + (n))
    // in most expressions, 'arr' is implicitly decayed to the first element pointer ptr,
    // so arr[n] is equivalent to *((decayedArr) + (n))
    
    // Convenient pointer arithmetic for indexing is primary reason why indexing in programming is 0-based
    // (to avoid unnecessary -1 subtraction)

    return 0;
}