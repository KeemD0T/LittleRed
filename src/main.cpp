#include "Database.h"
#include "CommandHandler.h"
using namespace std;
#include <iostream>

int main()
{
    Database database;
    CommandHandler commandhandler(database);

    commandhandler.executeCommand("SET introduction Hello my name is Hakeem");
    commandhandler.executeCommand("GET introduction");

    commandhandler.executeCommand("DELETE introduction");
    commandhandler.executeCommand("DELETE introduction");

    commandhandler.executeCommand("GET");

    return 0;
}
