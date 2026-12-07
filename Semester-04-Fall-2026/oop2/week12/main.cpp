#include <iostream>

using namespace std;
 
template <typename T>
class Book {
private:
    T value;
public:
    // Constructor
    Book(T v) {
        value = v;
    }

    // Getter
    T getvalue() {
        return value;
    }
};


int main() {
    Book<int> b1(5);
    Book<string> b2("BookName");

    cout << b1.getvalue() << endl;
    cout << b2.getvalue() << endl;

    return 0;
}   