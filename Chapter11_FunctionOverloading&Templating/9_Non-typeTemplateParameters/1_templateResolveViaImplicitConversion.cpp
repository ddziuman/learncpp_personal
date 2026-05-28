#include <iostream>

template <int N>
void print() {
    std::cout << N << '\n';
}

int main()
{
    print<5>();   // no conversion necessary, matches 'print<int>'
    print<'c'>(); // matches 'print<int>', because 'c' is WELL-converted to type int, prints 99

    print<-12000000000>(); // doesn't match 'print<int>' because 'long long->int' is narrowing in this case, not representable

    return 0;
}s