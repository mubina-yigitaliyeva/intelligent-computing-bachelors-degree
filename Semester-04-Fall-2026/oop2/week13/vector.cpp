#include <iostream>
#include <vector>

using namespace std;

int main()
{

    vector<int> v1; // empty vector

    vector<int> v2 = {1, 2, 3}; // initializer list
    v2.push_back(4);            // at the end
    v2.insert(v2.begin(), 0);   // at a position

    for (int x : v2)
    {
        cout << x << " ";
    }

    // output: 0 1 2 3 4

    cout << endl;

    return 0;
}