#pragma once

#include <SFML/Graphics/Transform.hpp>
#include <SFML/Graphics/Transformable.hpp>
#include <memory>

struct Transformable {
    std::shared_ptr<sf::Transformable> object;
};
