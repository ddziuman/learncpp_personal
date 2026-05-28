#include <iostream>

const double calculateDistance(double speed, double time) {
    return speed * time;
}

int main() {
    double speed {5.34};
    double time {7};

    // Returning 'const' values don't make ANY sense, 
    // when 'returning by value' / copying, because the reseult being copied is
    // constant and will be destroyed right after it's out of function scope,
    // but the destination objet in the caller may not be constant.

    double distance = calculateDistance(speed, time);
}