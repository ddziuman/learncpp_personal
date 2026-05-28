#include <iostream>

// Constant propagation -- replacing constant variables by constant literal values

// before:
int mainBeforeOptimization() {
    int x {2};

    // if 'x' is not changing, then why waste time accesing it from memory instead of pure const literal?
    std::cout << x << '\n';

    return 0;
}

// after:
int main() {
    int x {2};

    std::cout << 2 << '\n';
    return 0;
}