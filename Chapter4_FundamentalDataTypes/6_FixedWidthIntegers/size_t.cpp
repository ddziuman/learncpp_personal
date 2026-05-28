#include <iostream>
#include <cstddef> // for std::size_t

int main() {
    // std::size_t is implementation-defined (compiler/system) alias [typedef]
    // for unsigned integer type.
    // Usually it's either uint32_t or uint64_t, based on CPU architecture

    // size_t is what 'sizeof' operator actually returns
    std::size_t a = sizeof(std::size_t);
    std::cout << a << '\n';

    // An upper-limit of 'size_t' is the limit in bytes of how big
    // an object in C++ could be possibly be allocated, it was more
    // relevant when there were more 8-bit and 16-bit applications
}

// 6.00410e2 --> any value 6.004095e2 inclusive to 6.004105 not inclusive
// 6.0041e2 --> any value 6.00405 inclusive to 6.00415 not inclusive