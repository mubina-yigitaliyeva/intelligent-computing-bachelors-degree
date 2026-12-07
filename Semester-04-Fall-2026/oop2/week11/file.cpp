#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    // writing
    fstream file("filename.txt", ios::out);

    file << "Writing to a file";
    file.close();

    ofstream fout("filename.txt", ios::app);
    fout << "\nAppending to a file";
    fout.close();

    // reading

    fstream fin("filename.txt", ios::in);

    string s;
    fin >> s;
    cout << "Result from a file: " << s << endl;

    // reading with getline()
    getline(fin, s);
    cout << "Resule from a file(getline): " << s << endl;
    fin.close();

    return 0;
}