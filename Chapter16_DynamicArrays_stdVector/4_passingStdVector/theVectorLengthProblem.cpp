#include <vector>
#include <iostream>
#include <cassert>

template <typename T>
void passByRef(const std::vector<T>& vec) {
    std::cout << vec[0] << '\n'; // what if 'vec' is empty?

    std::cout << vec[10] << '\n'; // what if 'vec' doesn't contain 11th element?

    // The compiler would still compile this fine, because there's no compile-time length check
    // We can try enforce runtime length check with exceptions:
    std::cout << vec.at(10) << '\n';

    // ...but this is still exception-prone.
    // We can also try adding runtime assert to catch such errors quickly
    // [static_assert() is not possible, because 'std::vector::size() is not constexpr]
    assert(vec.size() >= 11); // -- put this line on the top

    // The best option would be probably to not use 'std::vector' in cases where
    // asserted length is absolutely needed.
    // For such cases, it probably would be better to use a container type, that
    // supports constexpr length (for compiler to check length at compile-time, topic 17.3)
    // [e.g., 'std::array']
    // In cases, when you absolutely can't use another container, but have to assume length,
    // the only option left is to always expect errors, and handle them gracefully in runtime.   
}

int main() {
    std::vector<int> vecInts {1, 2, 3};
    passByRef(vecInts); // OK, 'passByRef(const std::vector<int>) is instantiated

    std::vector<double> vecDoubles {1.1, 2.2, 3.3};
    passByRef(vecDoubles); // OK, 'passByRef(const std::vector<double>) is instantiated

    

    return 0;
}