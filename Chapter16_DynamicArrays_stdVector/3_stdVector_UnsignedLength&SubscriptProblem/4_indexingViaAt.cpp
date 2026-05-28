#include <vector>
#include <iostream>

int main() {
    std::vector<int> v {1, 2, 3, 4, 5};

    // 1) Using subscript(index) operator[]: does no bounds checking (faster), if out_of_bounds access -- UB (unsafe)
    std::cout << v[1] << '\n';      // OK
    std::cout << v[100] << '\n';    // UB

    // 2) Using std::vector<T>::at(): does bounds checking (slower), can throw out_of_bounds exception (safe)
    std::cout << v.at(1) << '\n';   // OK
    std::cout << v.at(-2) << '\n';  // out_of_bounds exception

    return 0;
}