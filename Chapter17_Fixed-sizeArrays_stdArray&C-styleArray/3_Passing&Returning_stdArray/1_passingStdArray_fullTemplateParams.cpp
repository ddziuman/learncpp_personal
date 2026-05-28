#include <array>
#include <iostream>

void foo(const std::array<int, 5>& arr) { // TA are part of 'arr' type data, CTAD doesn't work for function parameters
    std::cout << arr.size() << '\n';
}

int main() {
    std::array elements {-5, -4, -3, -2, -1};
    foo(elements);

    return 0;
}