#include "CommandRegistry.h"
#include<iostream>

CommandRegistry &CommandRegistry::getInstance() {
    static CommandRegistry instance;
    return instance;
};

void CommandRegistry::registerCommand(std::unique_ptr<BaseCommand> command) {
    if (!command.get()) {
        return;
    }

    BaseCommand* cmd = command.get();

    if (cmd->getCommandName().empty()) {
        std::cout << "Skip unknown command's name" << std::endl;
        return;
    }

    if (commands.find(cmd->getCommandName()) != commands.end()) {
        std::cout << "Find double command name: " << cmd->getCommandName() << std::endl;
        return;
    }
    
    commands.insert({cmd->getCommandName(), std::move(command)});
};

BaseCommand* CommandRegistry::getCommand(const std::string &commandName) {
    if (commands.find(commandName) != commands.end()) {
        return commands.at(commandName).get();
    }

    return nullptr;
};

const std::unordered_map<std::string, std::unique_ptr<BaseCommand>>& CommandRegistry::getCommands() const {
    return commands;
};
