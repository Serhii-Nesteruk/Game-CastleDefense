#pragma once

#include <SFML/Graphics/Drawable.hpp>
#include <SFML/Graphics/Transformable.hpp>
#include <memory>

struct Renderable
{
    std::shared_ptr<sf::Drawable> drawable;
    std::shared_ptr<sf::Transformable> transformable;

    template <typename T>
    static Renderable create(const std::shared_ptr<T>& obj)
    {
        return Renderable{
            std::static_pointer_cast<sf::Drawable>(obj),
            std::static_pointer_cast<sf::Transformable>(obj)
        };
    }
};
