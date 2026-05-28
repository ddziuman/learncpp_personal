#include <iostream>

int main()
{
	constexpr int arr[]{ 9, 7, 5, 3, 1 };

	for (auto e : arr)         // iterate from `begin` up to (but excluding) `end`
	{
		std::cout << e << ' '; // dereference our loop variable to get the current element 'e' for the iteration
	}

    // ...is actually internally expanded as follows:
    {
        auto begin {arr};                   // get the begin-expr for the container (here: 'arr' decayed arr pointer)
        auto end {arr + std::size(arr)};    // get the end-expr for the container (here: 'arr + std::size(arr)' pointer)
        for (; begin != end; ++begin) {
            auto e = *begin; // copying and using 'e' for the iteration (because in range-based we did "auto e: arr")
            std::cout << e << ' ';
        }
    }

	return 0;
}