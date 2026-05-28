#include <iostream>
#include <array>

// a) non-template alias -- requires all type info (including template arguments for 'std::array')
using Arrayint2d34 = std::array<std::array<int, 4>, 3>;

// b) alias template -- general template for any 'T' 2d std::array: makes it easier to work with multidimensional std::array
template <typename T, std::size_t Row, std::size_t Col>
using Array2d = std::array<std::array<T, Col>, Row>;

template <typename T, std::size_t Row, std::size_t Col>
void printArray(const Array2d<T, Row, Col>& arr) {
    for (const auto& arow : arr) {
        for (const auto& e : arow) {
            std::cout << e << ' ';
        }
        std::cout << "\n";
    }
}


int main() {
    Arrayint2d34 arr {{
        {1, 2, 3},
        {4, 5, 6}
    }};

    Array2d<int, 3, 3> arr2 {{
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    }};

    printArray(arr);
    printArray(arr2);
}