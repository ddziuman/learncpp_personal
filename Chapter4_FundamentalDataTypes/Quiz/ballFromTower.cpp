#include "consoleIO.h"
#include <iostream>

double calcFallDistance(double initVelocity, int seconds) {
    double g {9.8};
    return (initVelocity * seconds) + ((g * seconds * seconds) / 2.0);
}

double calcGroundDistance(double towerHeight, double fallDistance) {
    if (towerHeight < fallDistance)
        return 0;
    
    return towerHeight - fallDistance;
}

void printGroundDistanceAt(int seconds, double groundDistance) {
    if (groundDistance > 0.0)
        std::cout << "At " << seconds << " seconds, the ball is at height: " << groundDistance << " meters\n";
    else
        std::cout << "At " << seconds << " seconds, the ball is on the ground.\n";
}

int main() {
    std::cout << "Enter the height of the tower in meters: ";
    double height {getDoubleFromUser()};

    printGroundDistanceAt(0, calcGroundDistance(height, calcFallDistance(0.0, 0)));
    printGroundDistanceAt(1, calcGroundDistance(height, calcFallDistance(0.0, 1)));
    printGroundDistanceAt(2, calcGroundDistance(height, calcFallDistance(0.0, 2)));
    printGroundDistanceAt(3, calcGroundDistance(height, calcFallDistance(0.0, 3)));
    printGroundDistanceAt(4, calcGroundDistance(height, calcFallDistance(0.0, 4)));
    printGroundDistanceAt(5, calcGroundDistance(height, calcFallDistance(0.0, 5)));

    return 0;
}