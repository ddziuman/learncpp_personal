#include <vector>
#include <iostream>

int main() {
    std::vector<int> vec10 {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    std::cout << vec10[15] << '\n';     // definitely out of bounds -- UB
    std::cout << vec10[vec10.size()] << '\n';   // array[N] where N >= its length -- out of bounds access -- UB
    std::cout << vec10[-2] << '\n';     // array[K] where K < 0 -- UB

    return 0;
}