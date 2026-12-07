#include <iostream>
#include <typeinfo>

using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal";
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog";
    }
};

int main() {
    Dog d;
    Animal *a = &d;

    cout << typeid(a).name() << endl; //P6Animal - pointer type
    cout << typeid(*a).name() << endl; //3Dog - actual object

    return 0;
}