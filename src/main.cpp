#include "Database.h"
using namespace std;
#include <iostream>
void Database::set(std::string key, std::string value)
{

    storage[key] = value;
}
string Database::get(std::string key)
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
