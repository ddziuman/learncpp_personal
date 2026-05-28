#include <iostream>
#include <vector>

template <typename T>
void printReverse(const std::vector<T>& arr)
{
    for (std::size_t index{ arr.size() - 1 }; index >= 0; --index) // index is unsigned
    {
        std::cout << arr[index] << ' ';
    }

    // index is indeed 'std::size_t', but because of this 'arr.size() - 1' might overflow and
    // index >= 0 is ALWAYS TRUE, 1) loop is infinite; 2) arr[index] will produce UB [out_of_bounds access]

    std::cout << '\n';
}

int main()
{
    std::vector arr{ 4, 6, 7, 3, 8, 2, 1, 9 };

    printReverse(arr);

    return 0;
}