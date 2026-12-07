
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void signupUser(string username, string password)
{
    ofstream fout("users.txt", ios::app);
    fout << username << "," << password << "\n";
    fout.close();
}

bool loginUser(string username, string password)
{
    ifstream fin("users.txt");
    string line;

    while (getline(fin, line))
    {
        int pos = line.find(",");
        string user = line.substr(0, pos);
        string pass = line.substr(pos + 1);

        if (username == user && password == pass)
        {
            fin.close();
            return true;
        }
    }

    fin.close();
    return false;
}

int main()
{
    while (true)
    {
        cout << "1. Signup   2. Login   3. Quit" << endl;
        cout << "Choose: ";

        int choice;
        cin >> choice;

        string username, password;

        if (choice == 1)
        {
            cout << "Enter username: ";
            cin >> username;

            cout << "Enter password: ";
            cin >> password;

            signupUser(username, password);
            cout << "Signup successful!" << endl;
        }
        else if (choice == 2)
        {
            cout << "Enter username: ";
            cin >> username;

            cout << "Enter password: ";
            cin >> password;

            if (loginUser(username, password))
                cout << "Welcome, " << username << endl;
            else
                cout << "Login failed." << endl;
        }
        else if (choice == 3)
        {
            cout << "Goodbye!" << endl;
            break;
        }
    }
}