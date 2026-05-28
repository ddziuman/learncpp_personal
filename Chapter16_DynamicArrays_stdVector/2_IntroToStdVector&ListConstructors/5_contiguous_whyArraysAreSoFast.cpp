#include <iostream>
#include <vector>

int main()
{
    std::vector<int> primes { 2, 3, 5, 7, 11 }; // hold the first 5 prime numbers

    std::cout << "An int is " << sizeof(int) << " bytes\n";
    std::cout << &(primes[0]) << '\n';  // output the address of the 1 element [1 element's + 0] (pointer arith.)
    std::cout << &(primes[1]) << '\n';  // output the address of the 2 element [1 element's + 1]
    std::cout << &(primes[2]) << '\n';  // output the address of the 3 element [1 element's + 2]

    std::cout << &(primes[0]) + 0 << '\n'; // the exact same thing, but done manually:
    std::cout << &(primes[0]) + 1 << '\n';
    std::cout << &(primes[0]) + 2 << '\n';

    // std::vector definitely internally holds the pointer to the FIRST element.
    // That's practically all what is needed to represent array operations + length property

    // Arrays do not have any per-element overhead: all elements are of one type, and all emenets are contiguous
    // in memory! -- therefore, access operation on array is O(1).
    
    // Arrays also one of the few containers that perform RANDOM ACCESS, as opposed to sequential acceess,
    // meaning we can directly access the needed element, as opposed to accessing elements in some particular sequence, order.


    return 0;
}