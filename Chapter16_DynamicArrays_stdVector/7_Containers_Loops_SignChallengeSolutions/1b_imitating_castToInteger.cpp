#include <iostream>
#include <vector>

template <typename T>
void printReverse(const std::vector<T>& arr)
{
    for (int index{ static_cast<int>(arr.size()) - 1}; index >= 0; --index) // index is signed
    {
        std::cout << arr[static_cast<std::size_t>(index)] << ' ';
    }

    // a) What if "arr.size() - 1" > INT_MAX?
    // b) The code is now less readable, each time we need to index array -- we have to use static_cast
    // [ofc, in case -pedantic-errors and -Wsign-conversion are on, because subscript and loop variable are runtime]

    std::cout << '\n';
}

// Function template to calculate the average value in a std::vector
template <typename T>
T calculateAverage(const std::vector<T>& arr)
{
    int length{ static_cast<int>(arr.size()) };

    T average{ 0 };
    for (int index{ 0 }; index < length; ++index)
        average += arr[static_cast<std::size_t>(index)];
    average /= length;

    return average;

    // This function demonstrates all the same problems: 
    // less readability, but safe in terms of supporting negative values ("average /= length")
    // 'int' is not the best signed choice
}

int main()
{
    std::vector arr{ 4, 6, 7, 3, 8, 2, 1, 9 };

    printReverse(arr);

    return 0;
}