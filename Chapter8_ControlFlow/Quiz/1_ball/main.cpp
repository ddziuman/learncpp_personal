#include "ball.h"
#include <iostream>

int main() {
    const double towerHeight {Simulate::BallFall::getTowerHeightFromUser()};
    Simulate::BallFall::fall(towerHeight);

	return 0;
}