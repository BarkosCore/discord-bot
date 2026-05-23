#pragma once
#include "../BaseCommand.h"

class PingCommand : public BaseCommand {
public:
    std::string getCommandName() override;
    std::string getCommandDescription() override;
    void execute(const dpp::slashcommand_t &event) override;
};