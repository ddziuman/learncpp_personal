#include <vector>
#include <iostream>

void passByRef(const std::vector<int>& vec) {
    std::cout << vec[0] << '\n';
}

int main() {
    std::vector<int> vecInts {1, 2, 3};
    passByRef(vecInts); // OK

    std::vector<double> vecDoubles {1.1, 2.2, 3.3};
    passByRef(vecDoubles); // non-templated function has to see all type information, it cannot accept vectors of different element types

    // CTAD also cannot be applied in the context of class-template function parameters

    return 0;
}