#include <iostream>
#include "Human.h"
#include "Cat.h"
#include "Robot.h"
#include "Track.h"
#include "Wall.h"

int main() {
    Participant* participants[] = {
        new Human("Alex", 500, 2),
        new Cat("Barsik", 300, 4),
        new Robot("R2D2", 1000, 1)
    };

    Obstacle* obstacles[] = {
        new Track(200),
        new Wall(2),
        new Track(600),
        new Wall(3)
    };

    for (Participant* p : participants) {
        std::cout << "\n=== Participant: " << p->getName() << " ===\n";
        bool active = true;

        for (Obstacle* o : obstacles) {
            if (!o->overcome(*p)) {
                active = false;
                break;
            }
        }

        if (active) {
            std::cout << p->getName() << " passed all the obstacles!\n";
        }
    }

    for (Participant* p : participants) delete p;
    for (Obstacle* o : obstacles) delete o;

    return 0;
}
