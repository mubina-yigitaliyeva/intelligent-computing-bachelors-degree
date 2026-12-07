#include <iostream>
#include <string>

using namespace std;

template <typename T1, typename T2, typename T3>
class Sample
{
public:
    T1 x;
    T2 y;
    T3 z;

    Sample(T1 val1, T2 val2, T3 val3)
        : x(val1), y(val2), z(val3) {}

    void getValues()
    {
        cout << x << " " << y << " " << z << endl;
    }
};

int main()
{
    Sample<int, double, string> object1(2, 4.5, "Korea");
    Sample<char, float, bool> object2('Z', 2.34f, true);

    object1.getValues();
    object2.getValues();
}
