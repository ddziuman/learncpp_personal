#include <vector>
#include <iostream>

template <typename T>
void passByRef(const std::vector<T>& vec) {
    std::cout << vec[0] << '\n';
}

int main() {
    std::vector<int> vecInts {1, 2, 3};
    passByRef(vecInts); // OK, 'passByRef(const std::vector<int>) is instantiated

    std::vector<double> vecDoubles {1.1, 2.2, 3.3};
    passByRef(vecDoubles); // OK, 'passByRef(const std::vector<double>) is instantiated

    

    return 0;
}