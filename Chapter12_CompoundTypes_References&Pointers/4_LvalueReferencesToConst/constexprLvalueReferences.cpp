#include <iostream>

int g_x {5}; // address of global object is known at compile-time


int main() {
    constexpr int& gxRef1 {g_x};        // constexpr non-const lvalue reference to non-const global int object, compiled out
    constexpr const int& gxRef2 {g_x};  // constexpr const lvalue reference to non-const global int object,     compiled out
    gxRef1 = 10;
    std::cout << g_x << '\n';
    std::cout << gxRef1 << '\n';

    static const double s_y {0.1};
    constexpr const double& syRef {s_y}; // constexpr const lvalue reference to static const double object, compiled out

    return 0;
}