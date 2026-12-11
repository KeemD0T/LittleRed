#include "CommandHandler.h"
#include <iostream>
#include <sstream>
#include <cctype>
#include <algorithm>

CommandHandler::CommandHandler(Database &db) : database(db) {}

void CommandHandler::executeCommand(string command)
{

    string s;
    string key;
    string value;
    string extra;
    stringstream ss(command);

    ss >> s;
    ss >> key;

    for (char &c : s)
    {
        c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
    }

    if (s == "set")
    {
        getline(ss, value);
        if (!value.empty() && value[0] == ' ')
        {
            value.erase(0, 1);
        }

        if (key.empty() || value.empty() ||
            all_of(value.begin(), value.end(), [](unsigned char c)
                   { return isspace(c); }))

        {
            cout << "Error: SET requires a key and value" << endl;
            return;
        }

        database.set(key, value);
    }

    else if (s == "get")
    {
        if (ss >> extra)
        {
            cout << "Error: GET accepts only one key" << endl;
            return;
        }

        if (key.empty())
        {
            cout << "Error: GET requires a key" << endl;
            return;
        }

        auto result = database.get(key);

        if (result.has_value())
        {

            cout << result.value() << endl;
        }
        else
        {

            cout << "error there is no value" << endl;
        }
    }
    else if (s == "delete")
    {
        if (ss >> extra)
        {
            cout << "Error: DELETE accepts only one key" << endl;
            return;
        }
        if (key.empty())
        {
            cout << "Error: DELETE requires a key" << endl;
            return;
        }
        else if (database.remove(key) == true)
        {

            cout << "Key deleted!" << endl;
        }
        else
        {

            cout << "Error: Key not found!" << endl;
        }
    }
    else
    {

        cout << "Invalid command" << endl;
    }
}
