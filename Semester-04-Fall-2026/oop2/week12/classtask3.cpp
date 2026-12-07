#include <iostream>
#include <string>

using namespace std;

template <typename T1, typename T2>
class Entry
{
private:
    T1 key;
    T2 value;

public:
    Entry(T1 k, T2 v) : key(k), value(v) {}

    void show()
    {
        cout << key << ": " << value << endl;
    }
};

int main()
{

    Entry<string, int> e1("OOP II", 3);
    Entry<string, double> e2("20253721", 4.5);
    Entry<string, bool> e3("CS101", false);
    Entry<string, double> e4("A", 92.5);

    e1.show();
    e2.show();
    e3.show();
    e4.show();

    return 0;
}