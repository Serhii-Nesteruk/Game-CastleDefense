#include "GameInstance.h"
#include <iostream>

#include "Theme.h"

std::unique_ptr<GameInstance> GameInstance::_instance = nullptr;
bool GameInstance::_initialized = false;
float GameInstance::_deltaTime = 0.0f;

GameInstance::GameInstance()
    : _window(nullptr)
{
}

GameInstance::~GameInstance()
{
    _window.reset();
}

void GameInstance::pollEvents()
{
    while (auto event = _instance->_window->pollEvent()) {
        if (event->is<sf::Event::Closed>()) {
            _instance->_window->close();
        }
    }
}

void GameInstance::initialize()
{
    if (_initialized)
        throw std::runtime_error("GameInstance already initialized");

    try
    {
        _instance = std::make_unique<GameInstance>();

        _instance->_window = std::make_unique<sf::RenderWindow>(
            sf::VideoMode(sf::Vector2u(1280, 720)),
            "Game"
            );
        _instance->_window->setFramerateLimit(60);

        _initialized = true;
        std::cout << "Game Instance initialized" << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
}

void GameInstance::run()
{
    if (!_initialized || !_instance)
        throw std::runtime_error("GameInstance is not initialized");

    sf::Clock clock;

    while (_instance->_window->isOpen()) {
        pollEvents();

        _instance->_deltaTime = clock.restart().asSeconds();

        _instance->_window->clear(Theme::BackgroundColor);
        _instance->_window->display();
    }
}

void GameInstance::cleanup()
{
    _instance.reset();
    _initialized = false;
    std::cout << "GameInstance cleaned up" << std::endl;
}
