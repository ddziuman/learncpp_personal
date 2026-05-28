#include <iostream>

// Another #4 use-case of 'auto':
// 4) 'auto' as non-type template parameter value deduced type

template <auto N>
void print() {
    std::cout << N << '\n';
}

/*
template <>
void print<5>() {
    std::cout << 5 << '\n';
}

template <>
void print<'c'>() {
    std::cout << 'c' << '\n';
}
*/

int main() {
    print<5>();             // instantiating 'print<5>'
    print<'c'>();           // instantiating 'print<'c'>'

    return 0;
}