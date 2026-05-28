#include <array>
#include <limits>
#include <iostream>

template <typename T, std::size_t N>
void inputArray(std::array<T, N>& arr) // pass by non-const reference!
{
	std::size_t index { 0 };
	while (index < N)
	{
		std::cout << "Enter value #" << index << ": ";
		std::cin >> arr[index];

		if (!std::cin) // handle bad input
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			continue;
		}
		++index;
	}

}

int main()
{
	std::array<int, 5> arr {};
	inputArray(arr);

    // The advantages of this approach: no copies are made (efficient)
    // The drawbacks are: 
    //  - non-conventional (function should be self-descriptive), 
    //  - doesn't allow aggregate initialization
    //  - requires lvalue object to operate on (cannot produce temporaries) 

	std::cout << "The value of element 2 is " << arr[2] << '\n';

	return 0;
}