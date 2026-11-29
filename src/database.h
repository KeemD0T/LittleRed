
using namespace std;
#include <string>
#include <unordered_map>

class Database {

private:

unordered_map<string, string> storage;



public:

void set(string key, string value);
string get(string key);

};