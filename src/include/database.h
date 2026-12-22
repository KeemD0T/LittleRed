#ifndef DATABASE_H
#define DATABASE_H
#include <optional>
#include <string>
#include <unordered_map>

using namespace std;

class Database
{

private:
    unordered_map<string, string> storage;

public:
    bool remove(string key);
    void set(string key, string value);
    optional<string> get(string key);
    void saveToFile(); 
    void loadFromFile();
};

#endif