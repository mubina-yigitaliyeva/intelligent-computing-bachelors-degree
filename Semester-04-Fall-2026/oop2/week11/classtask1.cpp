#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int countLines(string filename)
{
    ifstream fin(filename);

    if (!fin.is_open())
    {
        throw runtime_error("Cannot open " + filename);
    }

    int cnt = 0;
    string line;
    while (getline(fin, line))
    {
        cnt++;
    }

    return cnt;
}

int main()
{

    try
    {
        cout << "students.txt: " << countLines("students.txt") << endl;
        cout << "grades.txt: " << countLines("grades.txt") << endl;
    }
    catch (const exception &e)
    {
        cout << e.what() << endl;
    }
    return 0;
}