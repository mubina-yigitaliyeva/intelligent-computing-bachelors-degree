#include <iostream>
#include <exception>

using namespace std;

int main()
{

    int numbers[5] = {10, 20, 30, 40, 50};
    int index;
    cout << "Enter index: ";
    cin >> index;
    try
    {
        if (index < 0 || index > 4)
        {
            throw out_of_range("Index is out of range");
        }
        cout << numbers[index] << endl;
    }
    catch (const out_of_range &e)
    {
        cout << "Error: " << e.what() << endl;
    }

    // catch all
    try
    {
        throw 2.5;
    }
    catch (int num)
    {
        cout << num << endl;
    }
    catch (...)
    {
        cout << "Unknown error caught." << endl;
    }

    return 0;
}