add_library(game_lib
        GameInstance.cpp
        ecs/EntityManager.cpp
        ecs/EntityManager.h
        components/Transform.h
        components/Velocity.h
        components/Drawable.h
        systems/MovementSystem.cpp
        systems/MovementSystem.h
        systems/RenderSystem.cpp
        systems/RenderSystem.h
        components/Renderable.h
)

add_subdirectory(theme)

target_include_directories(game_lib
        PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}
)

find_package(SFML 3 COMPONENTS Graphics Window System REQUIRED)

target_link_libraries(game_lib
        PUBLIC
        theme_lib
        SFML::Graphics SFML::Window SFML::System
)
