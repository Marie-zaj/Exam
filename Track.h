#pragma once
#include "Obstacle.h"

class Track : public Obstacle {
    int length;

public:
    Track(int length);
    bool overcome(const Participant& participant) const override;
};
