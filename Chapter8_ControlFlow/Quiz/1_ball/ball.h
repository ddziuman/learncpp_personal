#ifndef BALL_H
#define BALL_H

namespace Simulate::BallFall {
    double getTowerHeightFromUser();
    double calculateBallHeight(double towerHeight, int seconds);
    void printBallHeight(double ballHeight, int seconds);

    void fall(double towerHeight);
}

#endif