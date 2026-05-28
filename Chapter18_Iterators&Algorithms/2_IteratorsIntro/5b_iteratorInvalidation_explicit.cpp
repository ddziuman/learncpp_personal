#include <iostream>
#include <vector>

int main()
{
	std::vector v{ 1, 2, 3, 4, 5, 6, 7 };

	auto it{ v.begin() };

	++it; // move to second element
	std::cout << *it << '\n'; // ok: prints 2

	v.erase(it); // erase the element currently being iterated over

	// erase() invalidates iterators to the erased element (and subsequent elements)
	// so iterator "it" is now invalidated

	++it; // undefined behavior
	std::cout << *it << '\n'; // undefined behavior

    // In order to fix the UB we needed to re-validate iterators that got invalidated:
    // it = v.erase(it);    // (instead of just v.erase(it) -- erase() returns valid iterator to one-past-erased or end() if erased was last)

	return 0;
}