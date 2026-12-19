# LittleRed

A Redis-inspired key-value database server written in C++.

LittleRed is an independent systems programming project focused on developing a lightweight database that stores, retrieves, and deletes key-value pairs. The project is designed using a layered architecture to separate database operations from command processing.

**Project Status:** In Progress

## Features

### Implemented
- **SET:** Store key-value pairs in memory.
- **GET:** Retrieve values associated with existing keys.
- **DELETE:** Remove key-value pairs from storage.
- **Command Handling:** Parse and execute database commands.
- **Error Handling:** Handle missing keys, invalid commands, and missing arguments.
- **Layered Architecture:** Separate command processing from database storage.
- **Unit Testing:** Validate database operations using assertions.

### In Development
- File-based persistence to preserve database state across application restarts.
- Loading previously stored key-value pairs from a database file.

### Planned
- TCP networking for remote client connections.
- Support for multiple simultaneous clients.
- Concurrency and thread-safe database operations.
- Performance benchmarking.

## Architecture

LittleRed follows a layered architecture consisting of the following components:

### 1. Command Handler
Receives and parses database commands before executing the requested operation.

### 2. Database
Responsible for managing key-value operations, including SET, GET, and DELETE.

### 3. Storage
Uses C++ STL unordered_map to store key-value pairs in memory.

### Architecture Overview

Client Input → Command Handler → Database → In-Memory Storage

## Technologies

- C++
- C++ Standard Template Library (STL)
- CMake
- Git and GitHub
- Visual Studio

## Project Structure

```text
LittleRed/
├── src/
│   ├── main.cpp
│   ├── Database.cpp
│   └── CommandHandler.cpp
├── include/
│   ├── Database.h
│   └── CommandHandler.h
├── tests/
│   └── test_database.cpp
├── CMakeLists.txt
└── README.md
```

*Project structure may vary as development continues.*

## Building the Project

### Requirements
- C++ compiler
- CMake
- Git

### Build Instructions

Clone the repository:

```bash
git clone YOUR_REPOSITORY_URL
cd LittleRed
```

Configure the project:

```bash
cmake -S . -B build
```

Build:

```bash
cmake --build build
```

Run the executable:

```bash
./build/LittleRed
```

*Executable path may vary depending on the operating system and build configuration.*

## Example Usage

```text
SET username Hakeem
GET username
Hakeem

DELETE username
Key deleted!
```

## Testing

LittleRed uses C++ assertions to validate database functionality.

Current testing includes:
- SET and GET operations.
- DELETE operations.
- Missing-key handling.
- Invalid command handling.

## Development Roadmap

- [x] Implement core SET, GET, and DELETE operations.
- [x] Establish layered architecture.
- [x] Implement command parsing.
- [x] Add basic database tests.
- [ ] Complete file-based persistence.
- [ ] Implement TCP client-server communication.
- [ ] Support concurrent client connections.
- [ ] Add performance benchmarks.

## Project Goals

The long-term goal of LittleRed is to evolve from an in-memory key-value database into a network-accessible database server.

The project is an opportunity to explore systems programming, database architecture, networking, concurrency, and performance optimization in C++.
