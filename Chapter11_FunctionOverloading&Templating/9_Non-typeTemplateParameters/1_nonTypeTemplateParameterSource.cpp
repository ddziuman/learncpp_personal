#include <iostream>

// This is how function templates with non-type template parameter looks like [in SOUCE CODE]:

template <int N>
void print() {
    std::cout << N << '\n';
}

int main() {
    print<5>(); // 'print<5>' will be instantiated at compile-time, and run at runtime

    return 0;
}