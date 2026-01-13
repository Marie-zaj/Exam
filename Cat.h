#pragma once
#include "Participant.h"

class Cat : public Participant {
public:
    Cat(const std::string& name, int maxRun, int maxJump);
    void run(int distance) const override;
    void jump(int height) const override;
};

