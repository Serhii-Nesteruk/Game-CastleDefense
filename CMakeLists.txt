cmake_minimum_required(VERSION 3.16)
project(untitled1)

set(CMAKE_CXX_STANDARD 20)

add_executable(untitled1 main.cpp
        game/Map.cpp
        game/Map.h)

add_subdirectory(game)

find_package(SFML 3 COMPONENTS Graphics Window System REQUIRED)

target_link_libraries(untitled1
        PRIVATE
        game_lib
        theme_lib
        SFML::Graphics SFML::Window SFML::System
)
