#include <iostream>
#include <map>
#include <string>

using namespace std;

int main()
{

    map<int, string> m1; // empty map

    m1[5] = "Ali";
    m1[10] = "Vali";

    cout << m1[5] << endl
         << m1[10] << endl;

    map<int, string> m2 = {
        {1, "Aliens"},
        {2, "are"},
        {3, "Here"}};

    cout << m2[3] << endl;

    m2.insert({3, "Different"}); // exists: no change
    m2.insert({3, "So"});        // new: added

    // find() returns end() if the key is not there
    if (m2.find(3) != m2.end())
    {
        cout << 3 << " is found" << endl;
    }

    // sorted: keys come in order m.first = key, m.second = value
    for (auto m : m2)
    {
        cout << m.first << ": " << m.second << endl;
    }

    return 0;
}