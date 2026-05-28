#include <iostream>

// This is how function templates with non-type template parameter looks like [during compilation, AFTER INSTANTIATION]:

template <int N>
void print();

template <>
void print<5>() {
    std::cout << 5 << '\n';
}

int main() {
    print<5>(); // 'print<5>' will be instantiated at compile-time, and run at runtime

    return 0;
}