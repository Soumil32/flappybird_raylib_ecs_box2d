#ifndef FLAPPY_BIRD_PHYSICS_H
#define FLAPPY_BIRD_PHYSICS_H

#endif //FLAPPY_BIRD_PHYSICS_H

#include <box2d/box2d.h>
#include "ecs.h"

namespace physics {
    void setupBox2dWorld();
    void stepPhysicsSystem();
}