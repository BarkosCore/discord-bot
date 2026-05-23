#include "Logger.h"

void Logger::log(std::string& logMessage) {

}

Logger& Logger::getInstance() {
    static Logger instance;
    return instance;
}

void Logger::info(std::string& message) {}

void Logger::debug(std::string &message) {}

void Logger::error(std::string &message) {}

void Logger::trace(std::string &message) {}

template <typename... Args>
void Logger::info(std::string &format, Args &...args) {}

template <typename... Args>
void Logger::debug(std::string &format, Args &...args) {}

template <typename... Args>
void Logger::error(std::string &format, Args &...args) {}

template <typename... Args>
void Logger::trace(std::string &format, Args &...args) {}