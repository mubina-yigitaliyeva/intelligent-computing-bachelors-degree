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

    void bark() {
        cout << "Woof";
    }
};

int main() {
    // Upcasting
    Dog d;
    Animal *a = &d;

    cout << typeid(a).name() << endl; //P6Animal - pointer type
    cout << typeid(*a).name() << endl; //3Dog - actual object

    // a->bark();  Compilation error

    // Downcasting
    Dog *d2 = dynamic_cast<Dog*>(a); // safe downcasting

    if (d2 != nullptr) {
        d2->bark();
    }
    
    return 0;
}