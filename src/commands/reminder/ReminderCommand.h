#pragma once

#include "../BaseCommand.h"

class ReminderCommand : public BaseCommand {
public:
    std::string getCommandName();
    std::string getCommandDescription();
    void execute(const dpp::slashcommand_t &event);
};

