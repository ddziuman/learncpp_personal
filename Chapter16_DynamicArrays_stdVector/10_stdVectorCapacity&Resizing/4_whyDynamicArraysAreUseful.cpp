#include <iostream>
#include <vector>

void printCapAndSize(const std::vector<int>& v)
{
	std::cout << "Capacity: " << v.capacity() << " Length: "	<< v.size() << '\n';
}

int main()
{
    // Create a vector with size 5 and capacity 5
    std::vector v{ 0, 1, 2, 3, 4 };
    v = { 0, 1, 2, 3, 4 }; // no reallocations, size and capacity 5
    printCapAndSize(v);

    for (auto i : v)
        std::cout << i << ' ';
    std::cout << '\n';

    // Resize vector to 3 elements (SIZE is now 3, but CAPACITY remains 5 -- to avoid reallocation!)
    v.resize(3);
    printCapAndSize(v);

    for (auto i : v)
        std::cout << i << ' ';
    std::cout << '\n';

    // Resize vector back to 5 elements (SIZE is now 5, CAPACITY remains 5 -- no reallocation needed!)
    v.resize(5);
    printCapAndSize(v);

    for (auto i : v)
        std::cout << i << ' ';
    std::cout << '\n';

    return 0;

    // Therefore, we can see that tracking vector size and vector capacity separately,
    // allows AVOIDING REALLOCATIONS, whenever possible (if possible: capacity will remain as is)
}