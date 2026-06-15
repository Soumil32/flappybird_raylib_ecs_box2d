#include "physics.h"

void physics::stepPhysicsSystem() {

}

void physics::setupBox2dWorld() {
    const flecs::world& ecs_world = ecs::getEcsWorld();
    b2WorldDef physics_world_def = b2DefaultWorldDef();
    physics_world_def.gravity = {0.0f, 10.0f};
    ecs_world.entity()
        .set<b2WorldId>(b2CreateWorld(&physics_world_def)); // copies all the data so no lifetime issues

    ecs_world.system()
        .kind(flecs::PostUpdate);
}
