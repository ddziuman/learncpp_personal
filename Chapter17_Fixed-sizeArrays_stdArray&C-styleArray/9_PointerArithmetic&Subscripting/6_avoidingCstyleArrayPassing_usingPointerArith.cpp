#include <iostream>

// all this function effectively needs is 2 pointers, no need to overcomplicate it to work with DECAYED c-style array
void printArray(const int* begin, const int* end)
{
	for (; begin != end; ++begin)   // iterate from begin up to (but excluding) end
	{
		std::cout << *begin << ' '; // dereference our loop variable to get the current element
	}

	std::cout << '\n';
}

int main()
{
	constexpr int arr[]{ 9, 7, 5, 3, 1 };

	const int* begin{ arr };                // begin points to start element
	const int* end{ arr + std::size(arr) }; // end points to one-past-the-end element

	printArray(begin, end);

	// A lot of standard library functions from <iterator> and <algorithm> use pointer arithmetics for their implementation.

	return 0;
}