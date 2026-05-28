#include <iostream>
#include <vector> // for std::vector, std::vector::resize(), std::vector::capacity() and std::vector::size()

void printCapAndSize(const std::vector<int>& v)
{
	std::cout << "[INFO] Capacity: " << v.capacity() << " Length: "	<< v.size() << '\n';
}

int main()
{

    std::vector v{ 0, 1, 2 }; // both size/length and capacity are initially 3 after instantiation
    printCapAndSize(v);
    for (auto i : v)
        std::cout << i << ' ';
    std::cout << '\n';

    v.resize(5); // resize to 5 elements
    printCapAndSize(v); // On my machine: capacity is now 6, size is now 5

    for (auto i : v)
        std::cout << i << ' ';
    std::cout << '\n';

    return 0;
}