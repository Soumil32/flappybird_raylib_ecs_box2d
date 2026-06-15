#ifndef FLAPPY_BIRD_ECS_H
#define FLAPPY_BIRD_ECS_H

#endif //FLAPPY_BIRD_ECS_H

#include <flecs.h>
#include <raylib.h>

namespace ecs {
    flecs::world& getEcsWorld();

    const flecs::entity& getPreRenderPhase();
    const flecs::entity& getRenderPhase();
    const flecs::entity& getPostRenderPhase();

    void beginDrawingSystem(flecs::iter& it);
    void endDrawingSystem(flecs::iter& it);

    void registerRenderPhasesAndSystems();
}