#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    // file openning error
    ifstream fin("data.txt");

    if (!fin.is_open())
    {
        cout << "Could not open a file" << endl;
        return 0;
    }

    // reaching the end of the file

    string line;
    while (getline(fin, line))
    {
        cout << line << endl;
    }

    if (fin.eof())
    {
        cout << "Reached the end of file" << endl;
    }

    fin.close();

    return 0;
}