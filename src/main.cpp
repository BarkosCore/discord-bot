#include "../dotenv.h"
#include <dpp/dpp.h>
#include "CommandRegistry.h"
#include <iostream>

dotenv env(".env");
const std::string BOT_TOKEN = env.get("BOT_TOKEN");

int main() {
    dpp::cluster bot(BOT_TOKEN);
    bot.on_log(dpp::utility::cout_logger());
 
    bot.on_slashcommand([](const dpp::slashcommand_t& event) {
        std::string commandName = event.command.get_command_name();
        auto* command = CommandRegistry::getInstance().getCommand(commandName);

        if (command) {
            command->execute(event);
        } else {
            event.reply("Unknown command");
        }
    });
 
    bot.on_ready([&bot](const dpp::ready_t& event) {
        if (dpp::run_once<struct register_bot_commands>()) {
            int count = 0;
            auto& commands = CommandRegistry::getInstance().getCommands();

            for (const auto& [name, command] : commands) {
                dpp::slashcommand newCommand(name, command->getCommandDescription(), bot.me.id);
                bot.global_command_create(newCommand);
                count++;
            }

            std::cout << "Complete commands: " << count << "/" << commands.size() << std::endl;
        }
    });
    
    bot.start(dpp::st_wait);
}