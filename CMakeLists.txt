cmake_minimum_required(VERSION 3.31.5)
project(bc_discordbot)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(dpp REQUIRED)

set(SOURCES
    src/main.cpp
    src/CommandRegistry.cpp
    src/commands/reminder/ReminderCommand.cpp
    src/commands/ping/PingCommand.cpp
    src/commands/help/HelpCommand.cpp
    src/utils/logger/Logger.cpp
)

add_executable(${PROJECT_NAME} ${SOURCES})

set_target_properties(${PROJECT_NAME} PROPERTIES
    CXX_STANDARD 20
    CXX_STANDARD_REQUIRED ON
)

target_link_libraries(${PROJECT_NAME} 
    dpp::dpp
    pthread
)