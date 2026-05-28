#include <iostream>

double playerHeight {15};

double calculatePlayerJumpHeight(double speed) {
    return speed * playerHeight;
}

// What if we have another player? (player #2)
// We'd have to create another function, which is against modularity and 'DRY' concept.
// The problem here is that function is 'impure' becomes it depends on outer global variables.
// It'd be better to make such function completely 'pure', and pass global variables as separate arguments, to increase modularity:

double calculateJumpHeight(double speed, double height) {
    return speed * height;
}


int main() {
    calculateJumpHeight(12, playerHeight); // instead of
    calculatePlayerJumpHeight(12);

    return 0;
}