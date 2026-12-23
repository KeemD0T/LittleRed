cmake_minimum_required(VERSION 3.16)

project(XraxCore)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(XraxCore
    src/main.cpp
    src/database.cpp
    src/CommandHandler.cpp
    src/Server.cpp
)

target_include_directories(XraxCore PRIVATE src/include)

# Database Tests
add_executable(test_database
    tests/test_database.cpp
    src/database.cpp
)

target_include_directories(test_database PRIVATE src/include)

add_executable(test_command_handler
    tests/test_command_handler.cpp
    src/CommandHandler.cpp
    src/database.cpp
   
)
  target_link_libraries(XraxCore PRIVATE ws2_32)

target_include_directories(test_command_handler PRIVATE
    ${CMAKE_SOURCE_DIR}/src/include
)
