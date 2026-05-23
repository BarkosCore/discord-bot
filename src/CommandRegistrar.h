#pragma once

#include "CommandRegistry.h"

template<typename Command>
class CommandRegistrar {
public:
    CommandRegistrar() {
        CommandRegistry::getInstance().registerCommand(std::make_unique<Command>());
    }
};