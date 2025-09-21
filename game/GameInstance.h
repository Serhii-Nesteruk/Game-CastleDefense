#pragma once

#include <SFML/Graphics.hpp>
#include <stdexcept>

#include "ecs/EntityManager.h"

class GameInstance
{
public:
    static void initialize();
    static void run();
    static void cleanup();

    GameInstance(const GameInstance&) = delete;
    GameInstance& operator=(const GameInstance&) = delete;
    GameInstance(GameInstance&&) = delete;
    GameInstance& operator=(GameInstance&&) = delete;

    GameInstance();
    ~GameInstance();

private:
    static void pollEvents();

    static std::unique_ptr<GameInstance> _instance;
    std::unique_ptr<sf::RenderWindow> _window;
    static bool _initialized;
    static float _deltaTime;

    static Entity _player; // temporary here
};
