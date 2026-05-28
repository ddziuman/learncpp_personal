#include <iostream>
#include <vector> // 'std::resize()' operates on vector SIZE/LENGTH, not capacity

void printSize(const std::vector<int>& v)
{
	std::cout << "The size is: "	<< v.size() << '\n';
}

int main()
{
    std::vector v{ 0, 1, 2, 3, 4 }; // SIZE/LENGTH is initially 5
    printSize(v);

    v.resize(3);                    // resize to 3 elements, size is now 3 [capacity would remain 5!]
    printSize(v);

    for (int i : v)
        std::cout << i << ' ';

    std::cout << '\n';

    return 0;
}