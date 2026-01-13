#pragma once
#include <string>

class Participant;

class Obstacle {
protected:
    std::string name;

public:
    Obstacle(const std::string& name);
    virtual ~Obstacle() {}

    std::string getName() const;
    virtual bool overcome(const Participant& participant) const = 0;
};