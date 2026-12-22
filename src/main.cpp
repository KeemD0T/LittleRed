#include "Database.h"
#include "CommandHandler.h"
#include <cctype>
using namespace std;
#include <iostream>

int main()
{
    string command;
    Database database;
    CommandHandler commandhandler(database);
     database.loadFromFile();
    cout << "weclome to little Red" << endl;
    
    while (true)
    {

        getline(cin, command);
        string keyword = command.substr(0, command.find(' '));
        for (char &c : keyword)
        {
            c = tolower(c);
        }
        if (keyword != "exit")
        {

            commandhandler.executeCommand(command);
        }
        else
        {
            cout << "Goodbye!" << endl;
            database.saveToFile();
            
            break;
        }
    }

    return 0;
}
