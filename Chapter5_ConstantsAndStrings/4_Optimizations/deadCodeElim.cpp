#include <iostream>

// Dead code elimination -- remove unnecessary instructions that don't affect program behaviour in any way

// before:
int mainBeforeOptimization() {
    // variable 'x' is unused, then why defining and initializing it?
    int x {5};

    std::cout << 5 << '\n';

    return 0;
}

int main() {
    std::cout << 5 << '\n';
    return 0;
}