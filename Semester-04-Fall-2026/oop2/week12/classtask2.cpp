#include <iostream>

using namespace std;

template <typename T>
class Room
{
private:
    T number;
    bool booked;

public:
    Room(T num) : number(num), booked(false) {}

    void book()
    {
        booked = true;
    }

    void show()
    {
        cout << "Room " << number << " is " << (booked ? "booked" : "free") << endl;
    }
};

int main()
{

    Room<int> r1(101);
    Room<string> r2("A-12");

    r1.book();

    r1.show();
    r2.show();

    return 0;
}