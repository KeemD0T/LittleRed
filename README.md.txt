
# Mini Redis

A lightweight, in-memory key-value database built from scratch using C++.

## Features

- [ ] Store key-value pairs
- [ ] Retrieve values using keys
- [ ] Delete key-value pairs
- [ ] Command-line interface
- [ ] TCP networking
- [ ] Multithreading
- [ ] Data persistence

## Technologies

- C++17
- CMake
- Git

## Project Goals


## Architecture

**Architectural Pattern:** Layered Architecture

The application is organized into four logical components:

### 1. Client
- Sends SET, GET, and DELETE commands.

### 2. Server / Command Handler
- Receives and processes client requests.
- Interprets incoming commands.

### 3. Database Class
- Handles SET, GET, and DELETE operations.
- Provides an interface for interacting with stored data.

### 4. Storage Layer
- Uses `std::unordered_map` for in-memory key-value storage.
- Persistence will be added in a future implementation.




Build a simplified version of Redis to learn data structures, memory management, networking, and concurrency in C++.
