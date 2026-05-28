#include "constants.h"
#include "ball.h"
#include <iostream>

namespace Simulate::BallFall {
    double getTowerHeightFromUser() {
        std::cout << "Enter the height of the tower in meters: ";
        double towerHeight {};
        std::cin >> towerHeight;
        return towerHeight;
    }

    double calculateBallHeight(double towerHeight, int seconds) {
        // Using formula: s = (v0 * t) + (a * t^2) / 2
        // here v0 (initial velocity) = 0

        const double fallDistance {Constants::gravity * (seconds * seconds) / 2.0};
        const double ballHeight {towerHeight - fallDistance};

        // If the ball would be under the ground, place it on the ground
        if (ballHeight < 0.0)
            return 0.0;

        return ballHeight;
    }

    void printBallHeight(double ballHeight, int seconds) {
        if (ballHeight > 0.0)
            std::cout << "At " << seconds << " seconds, the ball is at height: " << ballHeight << " meters\n";
        else
            std::cout << "At " << seconds << " seconds, the ball is on the ground.\n";
    }

    void fall(double towerHeight) {
        double ballHeight {towerHeight};
        int sec {0};
        do {
            ballHeight = calculateBallHeight(towerHeight, sec);
            printBallHeight(ballHeight, sec);
            sec++;
        } while (ballHeight > 0);
    }
}