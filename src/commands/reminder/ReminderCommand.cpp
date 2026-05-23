#include "ReminderCommand.h"
#include "../CommandRegistrar.h"
#include <string>

std::string ReminderCommand::getCommandName() {
    return "reminder";
}

std::string ReminderCommand::getCommandDescription() {
    return "Manage your reminder";
}

void ReminderCommand::execute(const dpp::slashcommand_t& event) {

}

static CommandRegistrar<ReminderCommand> _autoRegistry;