#include "Database.h"
#include "CommandHandler.h"
#include <cassert>
using namespace std;
#include <iostream>

int main()
{
    Database database;

    database.set("username", "Hakeem");

    assert(database.get("username") == "Hakeem");

    cout << "SET and GET test passed!" << endl;

    database.set("age", "21");

    assert(database.remove("age") == true);
    assert(database.remove("age") == false);
    cout << "remove passed!" << endl;

    
assert(!database.get("missing").has_value());


    return 0;
}