#include "Participant.h"

Participant::Participant(const std::string& name, int maxRun, int maxJump)
    : name(name), maxRun(maxRun), maxJump(maxJump) {}

std::string Participant::getName() const {
    return name;
}

int Participant::getMaxRun() const {
    return maxRun;
}

int Participant::getMaxJump() const {
    return maxJump;
}