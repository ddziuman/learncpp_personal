#include <iostream>
#include <vector> // 'std::resize()' operates on vector SIZE/LENGTH, not capacity

int main()
{
    std::vector v{ 0, 1, 2 }; // create vector with 3 elements
    std::cout << "The size is: " << v.size() << '\n';

    v.resize(5);              // resize to 5 elements [value-initialized]
    std::cout << "The size is: " << v.size() << '\n';

    for (auto i : v)
        std::cout << i << ' ';

    std::cout << '\n';

    // 1) Resizing preserves the existing elements
    // 2) New elements are value-initialized

    return 0;
}