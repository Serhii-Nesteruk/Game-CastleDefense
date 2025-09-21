#pragma once
#include <cstdint>
#include <memory>
#include <typeindex>
#include <unordered_map>

using Entity = std::uint32_t;

class EntityManager
{
public:
    using MapComponent = std::unordered_map<Entity, std::shared_ptr<void>>;
    using ComponentsMap = std::unordered_map<std::type_index, MapComponent>;

    static Entity createEntity();

    template<typename T, typename... Args>
    static T& addComponent(Entity e, Args&&... args)
    {
        auto& map = _components[typeid(T)];
        auto comp = std::make_shared<T>(std::forward<Args>(args)...);
        map[e] = comp;
        return *comp;
    }

    template<typename T>
    [[nodiscard]] static T* getComponent(Entity e)
    {
        auto it = _components[typeid(T)].find(e);
        if (it != _components[typeid(T)].end())
            return static_cast<T*>(it->second.get());
        return nullptr;
    }

    template<typename T>
    [[nodiscard]] static std::unordered_map<Entity, std::shared_ptr<void>>& getAll() {
        return _components[typeid(T)];
    }
private:
    static Entity _nextId;
    static ComponentsMap _components;
};
