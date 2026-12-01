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
string Database::get(string key)
{
    if (storage.find(key) == storage.end())
    {
        cout << "Error: Data not found!" << endl;
        return "";
    }
    else
    {
        return storage[key];
    }
}
int main()
{

    Database database;
    database.set("username", "Hakeem");
    cout << database.get("username") << endl;
}
