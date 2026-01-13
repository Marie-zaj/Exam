#include <iostream>
#include "Robot.h"

Robot::Robot(const std::string& name, int maxRun, int maxJump)
    : Participant(name, maxRun, maxJump) {}

void Robot::run(int distance) const {
    std::cout << "Robot " << name << " running " << distance << " m\n";
}

void Robot::jump(int height) const {
    std::cout << "Robot " << name << " jumping on " << height << " m\n";
}