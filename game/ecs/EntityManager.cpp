#include "EntityManager.h"

Entity EntityManager::_nextId = 0;
EntityManager::ComponentsMap EntityManager::_components{};

Entity EntityManager::createEntity()
{
    return ++_nextId;
}
