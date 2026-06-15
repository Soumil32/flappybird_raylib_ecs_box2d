#include <raylib.h>
#include <flecs.h>
#include <box2d/box2d.h>
#include "ecs.h"

struct RectangularDimensions {
    float width;
    float height;
};

void renderBirdSystem(const RectangularDimensions& dimensions, const Vector2& position) {
    DrawRectangleV(position, {dimensions.width, dimensions.height}, YELLOW);
}

int main() {
    ecs::registerRenderPhasesAndSystems();
    const flecs::world& ecs_world = ecs::getEcsWorld();

    flecs::entity bird = ecs_world.entity("bird");
    bird.set<RectangularDimensions>({20,20});
    bird.set<Vector2>({50, 100});
    ecs_world.system()
        .kind(ecs::getRenderPhase())
        .each(renderBirdSystem);

    constexpr int screen_height = 800;
    constexpr int screen_width = 600;
    InitWindow(screen_width, screen_height, "ECS Flappy Bird");

    while (!WindowShouldClose()) {
        ecs_world.progress(GetFrameTime());
    }

    CloseWindow();
    return 0;
}
