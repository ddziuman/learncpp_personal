#include <iostream>
#include <vector>

template <typename T>
void foo(std::vector<T>& v)
{
    T& first = v[0]; // get a reference to the first element
    // Do something with first

    // In case this function is instantiated as foo<bool> -- compilation error, there's no available 'T& first'.
}

int main() {
    std::vector vecInt {1, 2, 3, 4, 5};
    foo(vecInt); // OK

    std::vector vecBool {true, false, false, true};
    foo(vecBool); // compilation error

    return 0;
}