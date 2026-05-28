#include <iostream>

int initGY();

extern const int global_x;
extern const int global_y {initGY()}; // y gloobal int variable initialization DEPENDS on x + "dynamic initialization".
// (at least 1 during "dynamic initialization" stage is needed to provoke SIOF)

// This SIOF is rather harmless because of simplicity


void someFunction() {
    std::cout << "12345\n";
}

int main() {

    someFunction();
    std::cout << "global_x = " << global_x << ", global_y = " << global_y << '\n';
    return 0;
}