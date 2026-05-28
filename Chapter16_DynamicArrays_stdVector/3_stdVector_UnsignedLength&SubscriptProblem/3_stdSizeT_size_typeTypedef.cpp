#include <vector>
#include <iostream>

int main() {
    std::vector<int> v {1, 2, 3, 4};

    // std::vector<int>::size_type;   // -- the underlying member typedef for all standard containers, referring to
                                   // the data type for indexing and container size (in elements)
    std::cout << v.size() << '\n'; // std::container::size_type --> std::allocator::size_type --> std::size_t,
                                   // where "allocator" is standard class template for inner memory management for containers 

    // For default standard, non-custom allocators and respective containers, the chain of typedefs is as follows:
    // allocator<T>::size_type --> container<T>::size_type --> std::size_t --> unsigned long / unsigned long long.
    // std::size_t is the biggest possible unsigned integral data type, either "unsigned long" or "unsigned long long",
    std::cout << sizeof(std::size_t) << '\n'; // (on my machine: 8 bytes)
                                              // usually: 16-32-64 bits (2-4-8 bytes), implementation-defined

    // All standard container classes have T::size() function to return number of elements in the container
    // [C++17] Non-member function std::size() can also be used to get number of elements in the container:
    std::cout << std::size(v) << '\n';
    // Non-member version is preferred, when finding size of NON-DECAYED C-STYLE ARRAY [topic 17.8 C-style array decay]

    // int lengthUnsafe {v.size()};             // compile-error with -pedantic-errors, narrowing conversion
    int length {static_cast<int>(v.size())};    // no error, explicit narrowing conversion (casting) 
    std::cout << length << '\n';

    // [C++20] added non-member function 'std::ssize()', which returns a signed counterpart to
    // 'std::size_t', usually 'std::ptrdiff_t' --> long / long long. In bytes: 2-4-8 bytes (16-32-64 bits)
    std::cout << sizeof(std::ptrdiff_t) << '\n';
    auto length2 {std::ssize(v)};

    return 0;
}