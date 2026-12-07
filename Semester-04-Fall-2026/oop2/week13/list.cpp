#include <iostream>
#include <list>

using namespace std;

int main()
{

    list<int> l = {2, 3};

    l.push_back(4);  // at the end
    l.push_front(1); // at the beginning

    for (int x : l)
    {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}