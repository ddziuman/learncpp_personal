#include <iostream>

double calculateDistance(const double speed, double time) {
    speed += 5; // compilation error
    time += 5;
    return speed * time;
}

int main() {
    double speed {5.34};
    double time {7};

    // Making 'const' parameters when arguments are 'passed by value' / copied 
    // doesn't make much sense, except self-defense.
    calculateDistance(speed, time);
}