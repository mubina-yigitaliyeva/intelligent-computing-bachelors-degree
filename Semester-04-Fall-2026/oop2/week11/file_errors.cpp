#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    ifstream fin("data.txt");

    if (!fin.is_open())
    {
        cout << "Could not open a file" << endl;
        return 0;
    }

    string line;
    getline(fin, line);
    cout << line << endl;

    fin.close();

    return 0;
}