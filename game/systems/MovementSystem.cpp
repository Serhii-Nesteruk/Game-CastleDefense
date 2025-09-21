#include "MovementSystem.h"

#include <SFML/Window/Keyboard.hpp>

#include "components/Renderable.h"
#include "components/Transform.h"
#include "components/Velocity.h"
#include "ecs/EntityManager.h"

void MovementSystem::update(float dt)
{
    auto& velocities = EntityManager::getAll<Velocity>();
    auto& transforms = EntityManager::getAll<Renderable>();

    for (auto& [id, vComp] : velocities) {
        auto tIt = transforms.find(id);
        if (tIt != transforms.end()) {
            auto* v = static_cast<Velocity*>(vComp.get());
            auto* t = static_cast<Renderable*>(tIt->second.get());

            // temporary here
            v->velocity = {0.f, 0.f};
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
                v->velocity.y = -200.f;
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
                v->velocity.y = 200.f;
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
                v->velocity.x = -200.f;
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
                v->velocity.x = 200.f;

            if (t->transformable)
                t->transformable->move(v->velocity * dt);

        }
    }
}
