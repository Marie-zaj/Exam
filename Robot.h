#pragma once
#include "Participant.h"

class Robot : public Participant {
public:
    Robot(const std::string& name, int maxRun, int maxJump);
    void run(int distance) const override;
    void jump(int height) const override;
};
