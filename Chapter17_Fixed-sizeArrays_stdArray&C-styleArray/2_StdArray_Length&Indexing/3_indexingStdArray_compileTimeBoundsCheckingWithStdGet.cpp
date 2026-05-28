#include <array>
#include <iostream>

int main() {
    std::array arr {1, 2, 3, 4, 5};

    std::cout << arr[10] << '\n'; // no bounds checking: UB

    std::cout << arr.at(10) << '\n'; // runtime bounds checking (inefficient, but strong)

    // compile-time bounds checking with non-member 'std:get<N>' function template (good)
    // [in runtime, basically identical to 'arr[10]']
    std::cout << std::get<10>(arr) << '\n'; 

    return 0;
}