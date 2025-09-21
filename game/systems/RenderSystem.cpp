#include "RenderSystem.h"

#include "components/Drawable.h"
#include "components/Renderable.h"
#include "ecs/EntityManager.h"

void RenderSystem::render(sf::RenderWindow& window)
{
    auto& renderables = EntityManager::getAll<Renderable>();

    for (auto& [id, comp] : renderables) {
        auto* r = static_cast<Renderable*>(comp.get());
        if (r->drawable) {
            window.draw(*r->drawable);
        }
    }
}