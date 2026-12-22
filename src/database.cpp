#include "database.h"
#include <string>
#include <unordered_map>
#include <iostream>
#include <fstream>
#include <sstream>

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

void Database::saveToFile()
{
    ofstream databasefile("database.txt");

    if (!databasefile.is_open())
    {
        cout << "error file not open" << endl;
        return;
    }

    for (const auto &entry : storage)
    {

        databasefile << entry.first << " " << entry.second << endl;
    }
    databasefile.close();
}

void Database::loadFromFile()
{
    string s;

    string key;
    string value;

    ifstream databasefile("database.txt");

    if (!databasefile.is_open())
    {

        cout << "error file is empty" << endl;
    }
    else
    {

        while (getline(databasefile, s))
        {
            stringstream ss(s);

            ss >> key;
            getline(ss, value);
            if (!value.empty() && value[0] == ' ')
            {
                value.erase(0, 1);
            }
            set(key, value);
        }
    }
    databasefile.close();
}
optional<string> Database::get(string key)
{
    auto it = storage.find(key);
    if (it == storage.end())
    {

        return nullopt;
    }
    else
    {
        return it->second;
    }
}
