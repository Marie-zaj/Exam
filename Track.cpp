#include <iostream>
#include "Track.h"
#include "Participant.h"

Track::Track(int length)
    : Obstacle("Treadmill"), length(length) {}

bool Track::overcome(const Participant& participant) const {
    participant.run(length);

    if (participant.getMaxRun() >= length) {
        std::cout << "Participant[" << participant.getName()
            << "] passed the obstacle[" << name
            << "] at a distance[" << length << "]\n";
        return true;
    }

    std::cout << "Participant[" << participant.getName()
        << "] failed the obstacle[" << name
        << "] at a distance[" << length
        << "]. Passed[" << participant.getMaxRun() << "]\n";
    return false;
}