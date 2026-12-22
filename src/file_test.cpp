#include "CommandHandler.h"
#include "database.h"
#include <string>
#include <fstream> 
#include <iostream>
using namespace std;
int main(){



ofstream File("database.txt");

if (!File.is_open())
{
    cout << "error file not open" << endl;
    return 1;
}
File << "username Hakeem" << endl;


File.close();

string line;

ifstream File2("database.txt");

if(File2.is_open()){


while (getline(File2, line)){



cout << line << endl;

}

return 0;

}



};