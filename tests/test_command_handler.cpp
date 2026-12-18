#include "CommandHandler.h"
#include <cassert>
#include <iostream>

int main()
{

    Database database;

    CommandHandler commandHandler(database);

    commandHandler.executeCommand("SET subject Embedded Systems");

    auto result = database.get("subject");

    assert(result.has_value());
    assert(result.value() == "Embedded Systems");

    cout << "CommandHandler SET test passed!" << endl;

    commandHandler.executeCommand("DELETE subject");
    result = database.get("subject");
    assert(!result.has_value() == true);
    cout << "CommandHandler DELETE test passed!" << endl;

    commandHandler.executeCommand("SET Class EECS280");
    auto done = database.get("Class");

    commandHandler.executeCommand("GET Class");

    assert(done.value() == "EECS280");
    cout << "CommandHandler GET test passed!" << endl;

    commandHandler.executeCommand("GET");
    commandHandler.executeCommand("GET nonexistent");
    commandHandler.executeCommand("SET subject");
    commandHandler.executeCommand("DELETE");
    commandHandler.executeCommand("DELETE subject extra");
    commandHandler.executeCommand("GET subject extra");
    commandHandler.executeCommand("UPDATE subject Hakeem");
    return 0;
}