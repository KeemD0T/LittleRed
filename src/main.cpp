#include "Database.h"
using namespace std;
#include <iostream>

int main()
{
    Database database;

    // Store a key-value pair
    database.set("username", "Hakeem");

    // Retrieve the value
    cout << database.get("username") << endl;

    // Delete the key
    database.remove("username");

    return 0;
}