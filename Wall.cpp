#include <iostream>
#include "Wall.h"
#include "Participant.h"

Wall::Wall(int height)
    : Obstacle("Wall"), height(height) {}

bool Wall::overcome(const Participant& participant) const {
    participant.jump(height);

    if (participant.getMaxJump() >= height) {
        std::cout << "Participant[" << participant.getName()
            << "] passed the obstacle[" << name
            << "] on top[" << height << "]\n";
        return true;
    }

    std::cout << "Participant[" << participant.getName()
        << "] did not pass the obstacleså[" << name
        << "] on top[" << height
        << "]. Passed[" << participant.getMaxJump() << "]\n";
    return false;
}