#include <cstddef>
#include <iostream>

int main()
{
    std::cout << "Enter a positive integer: ";
    std::size_t length{}; // notice: dynamically allocated c-style arrays use the type 'std::size_t', so we align to not produce static_cast-s
    std::cin >> length;

    int* array{ new int[length]{} }; // use array new.  Note that length does not have to be constant -- this is a dynamically-allocated c-style array!
    // notice that operator is called 'new[]', but called as 'new T[<size>]'

    // dynamically allocated C-style array functions THE SAME as regular decayed automatic c-style array pointer - with the
    // exception that WE ARE RESPONSIBLE for freeing it.

    std::cout << "I just allocated an array of integers of length " << length << '\n';

    array[0] = 5; // set element 0 to value 5

    delete[] array; // use array delete to deallocate array

    // we don't need to set array to nullptr/0 here because it's going out of scope immediately after this anyway
    // array = nullptr;

    return 0;
}