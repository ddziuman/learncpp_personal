#include <iostream>

int main() {
    int x {1};
    int x {2};
    int x {3};

    // Compilation error! Variable x gets is defined 3 times in a single scope-overlapping 'main' block
    return 0;
}