#include "HelpCommand.h"
#include "../../CommandRegistrar.h"

std::string HelpCommand::getCommandName() {
    return "help";
}

std::string HelpCommand::getCommandDescription() {
    return "Bot help";
}

void HelpCommand::execute(const dpp::slashcommand_t &event) {
    event.reply("Help!");
}

static CommandRegistrar<HelpCommand> _autoRegister;