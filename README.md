# Xrax Core

A Redis-inspired key-value database built from scratch in C++.

I'm building Xrax Core to learn more about how databases work internally, with a focus on storage, networking, persistence, and performance.

## Features

- Store key-value pairs using `std::unordered_map`
- `SET`, `GET`, and `DELETE` commands
- Command parsing and basic error handling
- File-based data persistence
- Database and command handler tests

## Built With

- C++17
- CMake
- Windows Winsock (TCP networking)
- Visual Studio

## Project Structure

Xrax Core is organized into separate components:

- **Database:** Handles storing, retrieving, and deleting data.
- **CommandHandler:** Parses commands and calls the appropriate database operations.
- **Server:** Handles network communication. Currently being developed.

## Development Progress

### Completed
- [x] Basic key-value storage
- [x] SET, GET, and DELETE commands
- [x] Command parsing
- [x] File persistence
- [x] Initial unit tests

### In Progress
- [ ] TCP server implementation
- [ ] Client-server communication
- [ ] Sending database commands over a network

### Planned
- [ ] Multiple client connections
- [ ] Multithreading
- [ ] Write-ahead logging and crash recovery
- [ ] Performance testing
- [ ] Linux support and Docker
- [ ] Database management GUI

## Building

### Requirements
- C++17 compiler
- CMake
- Windows SDK

### Build

```bash
git clone https://github.com/KeemD0T/XraxCore.git
cd XraxCore
cmake -S . -B build
cmake --build build
```

## About

This is an ongoing project. I'm using it to get hands-on experience with C++, networking, database internals, and systems programming.

More features and documentation will be added as development continues.

## License

Not yet selected.
