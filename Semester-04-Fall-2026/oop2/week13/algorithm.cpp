
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    vector<int> v = {40, 10, 30, 20, 10};

    sort(v.begin(), v.end());

    cout << binary_search(v.begin(), v.end(), 30) << endl;

    cout << count(v.begin(), v.end(), 10) << endl;

    if (find(v.begin(), v.end(), 20) != v.end())
        cout << "20 found" << endl;

    reverse(v.begin(), v.end());

    for (int x : v)
        cout << x << " ";

    cout << endl;

    return 0;
}