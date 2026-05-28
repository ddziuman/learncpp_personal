#include <iostream>

extern const int global_x;
extern const int global_y;

int initGX() {
    std::cout << "Entering initGX\n";
    return 5;
}

int initGY() {
    std::cout << "Entering initGY, current global_x = " << global_x << '\n';
    return global_x;
}