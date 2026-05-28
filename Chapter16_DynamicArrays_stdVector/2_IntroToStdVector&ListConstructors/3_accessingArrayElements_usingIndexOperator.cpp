#include <iostream>
#include <vector>

int main()
{
    std::vector primes { 2, 3, 5, 7, 11 }; // hold the first 5 prime numbers (as int)

    // Get the reference to the 1 element [at 1 position, but at 0 index]
    std::cout << "The first prime number is: " << primes[0] << '\n';

    // Get the reference to the 2 element [at 2 position, but at 1 index]
    std::cout << "The second prime number is: " << primes[1] << '\n';

    // Get multiple elements by indices at once:
    std::cout << "The sum of the first 5 primes is: " 
        << primes[0] + primes[1] + primes[2] + primes[3] + primes[4] << '\n';

    // "Indexing" is what solves the problem of accessing unnamed elements for containers.
    // For arrays, indices are based on pointer offsets from the 1 element

    return 0;
}