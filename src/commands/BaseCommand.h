#pragma once

#include <dpp/dpp.h>
#include <string>

class BaseCommand {
public:
    virtual std::string getCommandName() = 0;
    virtual std::string getCommandDescription() = 0;
    virtual void execute(const dpp::slashcommand_t &event) = 0;

    virtual ~BaseCommand() = default;
};