#include <array>
#include <iostream>
#include <limits>

// return by value
template <typename T, std::size_t N>
std::array<T, N> inputArray()
{
	std::array<T, N> arr{};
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

	return arr;
}

int main()
{   
    // Advantages: conventional (as 'std::vector'), array can be defined in 1 statement
    // Drawbacks: expensive (full copy), requires duplicating function template arguments to call:
	std::array arr { inputArray<int, 5>() };

    // This approach is conventionally OK for returning std::array<T, N>, when
    // - function is not called many times
    // - T is small type, such as fundamentals
    // - N is small, array is not of big size

	std::cout << "The value of element 2 is " << arr[2] << '\n';

	return 0;
}