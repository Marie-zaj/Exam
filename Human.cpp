#include <iostream>
#include "Human.h"

Human::Human(const std::string& name, int maxRun, int maxJump)
    : Participant(name, maxRun, maxJump) {}

void Human::run(int distance) const {
    std::cout << "Human " << name << " running " << distance << " m\n";
}

void Human::jump(int height) const {
    std::cout << "Human " << name << " jumping on " << height << " m\n";
}