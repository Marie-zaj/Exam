#include "Obstacle.h"

Obstacle::Obstacle(const std::string& name) : name(name) {}

std::string Obstacle::getName() const {
    return name;
}