#pragma once
#include <string>

class Obstacle;

class Participant 
{
protected:
    std::string name;
    int maxRun;
    int maxJump;

public:
    Participant(const std::string& name, int maxRun, int maxJump);
    virtual ~Participant() {}

    std::string getName() const;
    int getMaxRun() const;
    int getMaxJump() const;

    virtual void run(int distance) const = 0;
    virtual void jump(int height) const = 0;
};