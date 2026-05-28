#include <iostream>
#include <cstdarg> // needed to use ellipsis

// The ellipsis must be the last parameter
double findAverage(int first, ...)
{
	// We have to deal with the first number specially
	int sum{ first };

	// We access the ellipsis through a va_list, so let's declare one
	std::va_list list;

	// We initialize the va_list using va_start.  The first argument is
	// the list to initialize.  The second argument is the last non-ellipsis
	// parameter.
	va_start(list, first);

	int count{ 1 };
	// Loop indefinitely
	while (true)
	{
		// We use va_arg to get values out of our ellipsis
		// The first argument is the va_list we're using
		// The second argument is the type of the value
		int arg{ va_arg(list, int) };

		// If this parameter is our sentinel value, stop looping
		if (arg == -1)
			break;

		sum += arg;
		++count;
	}

	// Cleanup the va_list when we're done.
	va_end(list);

	return static_cast<double>(sum) / count;
}

int main()
{
	std::cout << findAverage(1, 2, 3, 4, 5, -1) << '\n';
	std::cout << findAverage(1, 2, 3, 4, 5, 6, -1) << '\n';

    // This is another method of telling the ellipsis function of the number of ellipsis arguments: via a sentinel 'stop' value,
    // like a null terminator in c-style strings

    // But this approach also has drawbacks:
    // 1) Sentinel value HAS TO EXIST, otherwise we cannot use it:
    std::cout << findAverage(2, -1, 3, 4, 5) << '\n'; // -1 is our sentinel, but we misleadingly use it as value! It is blocked from usage for avg calculation
    
    // 2) [in this 'findAverage' function] 
    //    The first parameter has to be treated as if it were part of ellipsis arguments, but it is not (adds complexity)

    // 3) Sentinel value HAS TO STAY LAST, otherwise user might get misleading results:
    std::cout << findAverage(2, 3, 4, -1, 5) << '\n'; // 5 would just be skipped as it goes AFTER the sentinel -1


    

	return 0;
}