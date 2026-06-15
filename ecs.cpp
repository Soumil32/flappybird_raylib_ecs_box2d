#include "ecs.h"

flecs::world& ecs::getEcsWorld() {
    static flecs::world ecs_world;
    return ecs_world;
}

const flecs::entity& ecs::getPreRenderPhase() {
    static const auto pre_render_phase = getEcsWorld().entity()
        .add(EcsPhase)
        .depends_on(flecs::PostUpdate);

    return pre_render_phase;
}

const flecs::entity& ecs::getRenderPhase() {
    static const auto render_phase = getEcsWorld().entity()
        .add(EcsPhase)
        .depends_on(getPreRenderPhase());

    return render_phase;
}

const flecs::entity& ecs::getPostRenderPhase() {
    static const auto post_render_phase = getEcsWorld().entity()
        .add(EcsPhase)
        .depends_on(getRenderPhase());

    return post_render_phase;
}

void ecs::beginDrawingSystem(flecs::iter& it) {
    BeginDrawing();
    ClearBackground(RAYWHITE);
}

void ecs::endDrawingSystem(flecs::iter& it) {
    EndDrawing();
}

void ecs::registerRenderPhasesAndSystems() {
    flecs::world& ecs_world = getEcsWorld();
    ecs_world.system("BeginDrawing")
        .kind(getPreRenderPhase())
        .run(beginDrawingSystem);

    ecs_world.system("EndDrawing")
        .kind(getPostRenderPhase())
        .run(endDrawingSystem);
}
