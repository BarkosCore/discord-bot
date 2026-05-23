#pragma once

#include<fstream>
#include<string>

class Logger {
    std::string filename;
    std::ifstream file;

    Logger() = default;

    void log(std::string& logMessage);

public:
    static Logger& getInstance();

    void info(std::string& message);
    void debug(std::string &message);
    void error(std::string &message);
    void trace(std::string &message);

    template<typename... Args>
    void info(std::string &format, Args&... args);
    template<typename... Args>
    void debug(std::string &format, Args&... args);
    template<typename... Args>
    void error(std::string &format, Args&... args);
    template<typename... Args>
    void trace(std::string &format, Args&... args);
};