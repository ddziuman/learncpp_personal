#include <iostream>

// before:
int mainBeforeOptimization() {
    int x {5};
    double y {2.2};

    std::cout << x + y << '\n';

    return 0;
}

// after:
// 1. 'x' and 'y' values get propagated
// 2. expression '5 + 2.2' gets folded into '7.2'
// 3. 'x' and 'y' variables become redundant and are removed

int main() {
    std::cout << 7.2 << '\n'; // x and y are optimized out, expression is solved
    return 0;
}