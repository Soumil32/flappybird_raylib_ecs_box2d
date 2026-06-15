cmake_minimum_required(VERSION 4.3)
project(flappy_bird)

set(CMAKE_CXX_STANDARD 26)

find_package(raylib 6.0 REQUIRED)

include(FetchContent)
FetchContent_Declare(
        flecs
        GIT_REPOSITORY https://github.com/SanderMertens/flecs
        GIT_TAG master
)
FetchContent_MakeAvailable(flecs)

FetchContent_Declare(
        box2d
        GIT_REPOSITORY https://github.com/erincatto/box2d
        GIT_TAG main
)
FetchContent_MakeAvailable(box2d)

add_executable(flappy_bird main.cpp
        ecs.cpp
        ecs.h
        physics.cpp
        physics.h
)
target_link_libraries(${PROJECT_NAME} flecs::flecs_static raylib box2d)
