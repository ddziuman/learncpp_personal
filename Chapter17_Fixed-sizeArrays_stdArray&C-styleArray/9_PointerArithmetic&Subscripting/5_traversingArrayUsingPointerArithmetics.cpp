#include <iostream>

int main()
{
	constexpr int arr[]{ 9, 7, 5, 3, 1 };

	const int* begin{ arr };                // begin points to the 1st element
	const int* end{ arr + std::size(arr) }; // end points to one-past-the-end element (still considered valid, not UB)

	for (; begin != end; ++begin)           // iterate from begin up to (but excluding) end
	{
		std::cout << *begin << ' ';     // dereference our loop variable to get the current element
	}

    /*For a pointer that is pointing to a C-style array element, 
    pointer arithmetic is valid so long as the resulting address is the address of a valid array element, 
    or one-past the last element. 
    
    If pointer arithmetic results in an address beyond these bounds, it is UB
    (even if the result is not dereferenced).*/

	return 0;
}