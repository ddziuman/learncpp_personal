#include <iostream>
#include <vector>

void printCapAndSize(const std::vector<int>& v)
{
	std::cout << "Capacity: " << v.capacity() << " Length:"	<< v.size() << '\n';
}

int main()
{

	std::vector<int> v(1000); // allocate room for 1000 elements: SIZE and CAPACITY are 1000
	printCapAndSize(v);

	v.resize(0); // resize to 0 elements (no actual memory reallocation, SIZE is now 0)
	printCapAndSize(v);

	v.shrink_to_fit(); // implementation-defined (mostly, actual memory allocation would happen, CAPACITY would decrease)
	printCapAndSize(v);

	return 0;
}