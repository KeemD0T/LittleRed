#include "CommandHandler.h"
#include <iostream>
#include <sstream>

CommandHandler::CommandHandler(Database &db) : database(db) {}

void CommandHandler::executeCommand(string command)
{

    string s;
    string key;
    string value;
    stringstream ss(command);

    ss >> s;
    ss >> key;
    getline(ss, value);
    

    if (!value.empty() && value[0] == ' ')
    {
        value.erase(0, 1);
    }

    if (s == "SET")
    {

        if (key.empty() || value.empty())
        {
            cout << "Error: SET requires a key and value" << endl;
            return;
        }

        database.set(key, value);
    }

    else if (s == "GET")
    {

          if (key.empty())
        {
            cout << "Error: GET requires a value" << endl;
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
    else if (s == "DELETE")
    {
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
