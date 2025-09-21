#pragma once
#include <memory>
#include <SFML/Graphics/Drawable.hpp>

struct Drawable {
    std::shared_ptr<sf::Drawable> object;
};
