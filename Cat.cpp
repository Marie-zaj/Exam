#include <iostream>
#include "Cat.h"

Cat::Cat(const std::string& name, int maxRun, int maxJump)
    : Participant(name, maxRun, maxJump) {}

void Cat::run(int distance) const {
    std::cout << "Cat " << name << " running " << distance << " m\n";
}

void Cat::jump(int height) const {
    std::cout << "Cat " << name << " jumping on " << height << " m\n";
}