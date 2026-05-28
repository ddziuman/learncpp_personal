#include <iostream>

// This function template can handle many types, so its implementation is generic
template <typename T>
void print(T x) {
    std::cout << x; // template --> generic logic
}

// Bool printing needs extra logic handled
void print(bool x) {
    std::cout << std::boolalpha << x; // non-template --> non-generic logic
}

int main() {
    print<bool>(true); // calls print<bool>(bool) -- prints "1"
    std::cout << '\n';

    print<>(true);     // deduces print<bool>(bool) (non-template functions not considered) -- prints "1"
    std::cout << '\n';

    print(true);       // calls print(bool) (prioritizes non-template match over template instance) -- prints "true"
    std::cout << '\n';

    return 0;
}