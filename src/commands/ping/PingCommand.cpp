#include "PingCommand.h"
#include "../../CommandRegistrar.h"

std::string PingCommand::getCommandName() {
    return "ping";
}

std::string PingCommand::getCommandDescription() {
    return "Bot ping";
}

void PingCommand::execute(const dpp::slashcommand_t &event) {
    event.reply("Pong!");
}

static CommandRegistrar<PingCommand> _autoRegister;