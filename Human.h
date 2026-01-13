#pragma once
#include "Participant.h"

class Human : public Participant {
public:
    Human(const std::string& name, int maxRun, int maxJump);
    void run(int distance) const override;
    void jump(int height) const override;
};

