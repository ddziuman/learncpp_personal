#include <iostream>
#include <vector>

int main()
{
    std::vector fibonacci { 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89 };

    for (int num : fibonacci) // iterate over array fibonacci and copy each value into `num`
       std::cout << num << ' '; // print the current value of `num`
    std::cout << '\n';

    // In this example: 'num' -- copy of the element from the container, being iterated over, NOT AN INDEX
    // Range-based for loops are 100% supported by 
    // - common C++ array types (std::vector, std::array)
    // - non-decayed C-style arrays
    // - linked lists and trees
    // - maps
    // For arrays, range-based for loops iterate IN ASC. ORDER (first->last)

    std::array fibonacci{ 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89 }; // note use of std::array here!
    for (auto number : fibonacci) {
        std::cout << number << ' ';
    }


    // For empty containers, range-based for loop is just going to be SKIPPED:
    std::vector<int> empty {};
    for (int num : empty) {
        std::cout << "Not going to be executed!";
    }

    return 0;
}