
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> v = {10, 20, 30};

    // Iterator to the first element
    vector<int>::iterator first = v.begin();
    cout << *first << endl;

    // auto works out the type
    auto a = v.begin();
    cout << *a << endl;

    for (auto it = v.begin(); it != v.end(); ++it)
        cout << *it << " ";

    cout << endl;

    return 0;
}