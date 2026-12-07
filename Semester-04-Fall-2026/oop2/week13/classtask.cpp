
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    vector<int> prices = {12000, 3500, 8000, 3500};

    sort(prices.begin(), prices.end());

    for (auto it = prices.begin(); it != prices.end(); ++it)
        cout << *it << " ";

    cout << endl;

    cout << count(prices.begin(), prices.end(), 3500) << endl;

    reverse(prices.begin(), prices.end());

    cout << *prices.begin() << endl;

    auto pos = find(prices.begin(), prices.end(), 9000);

    cout << (pos == prices.end() ? "not found" : "found") << endl;

    return 0;
}