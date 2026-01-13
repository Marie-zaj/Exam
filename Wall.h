#pragma once
#include "Obstacle.h"

class Wall : public Obstacle {
    int height;

public:
    Wall(int height);
    bool overcome(const Participant& participant) const override;
};