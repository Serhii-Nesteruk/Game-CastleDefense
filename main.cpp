#include <iostream>

#include "GameInstance.h"

int main()
{
    try
    {
        GameInstance::initialize();
        GameInstance::run();
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
        GameInstance::cleanup();
    }
}