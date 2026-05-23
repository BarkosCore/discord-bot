#pragma once

#include "./commands/BaseCommand.h"
#include<unordered_map>
#include<memory>

class CommandRegistry {
    CommandRegistry() = default;
    std::unordered_map<std::string, std::unique_ptr<BaseCommand>> commands;

public:
    static CommandRegistry& getInstance();
    
    void registerCommand(std::unique_ptr<BaseCommand> command);

    BaseCommand* getCommand(const std::string &commandName);

    const std::unordered_map<std::string, std::unique_ptr<BaseCommand>>& getCommands() const;
};
