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

    return 0;
}