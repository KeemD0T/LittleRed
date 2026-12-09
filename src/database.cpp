#include "Database.h"
#include <string>
#include <unordered_map>
#include <iostream>
using namespace std;

bool Database::remove(string key)
{

    if (storage.find(key) != storage.end())
    {

        storage.erase(key);
        return true;
    }
    else
    {

        return false;
    }
}

void Database::set(string key, string value)
{

    storage[key] = value;
}
optional<string> Database::get(string key)
{
    auto it = storage.find(key);
    if (it ==  storage.end())
    {
        
        return nullopt;
    }
    else
    {
        return it->second;
    }
}

