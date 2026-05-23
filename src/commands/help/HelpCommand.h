#pragma once
#include "../BaseCommand.h"

class HelpCommand : public BaseCommand {
public:
    std::string getCommandName() override;
    std::string getCommandDescription() override;
    void execute(const dpp::slashcommand_t &event) override;
};