#include <iostream>
#include <exception>

using namespace std;

// Custom exceptions - inherit, then override what()

class MyException : public exception
{
public:
    // noexcept means never throws
    const char *what() const noexcept override
    {
        return "Something went wrong";
    }
};

class NegativeValueException : public exception
{
private:
    int value;

public:
    NegativeValueException(int val) : value(val) {}

    const char *what() const noexcept override
    {
        return "Negative value error occurred!";
    }

    int getValue() const
    {
        return value;
    }
};

void checkValue(int x)
{
    if (x < 0)
    {
        throw NegativeValueException(x);
    }

    cout << "Value is: " << x << endl;
}

int main()
{

    int numbers[] = {10, -5, 20};

    for (int n : numbers)
    {
        try
        {
            checkValue(n);
        }

        catch (const NegativeValueException &e)
        {
            cout << "Exception caught: " << e.what() << " Value = " << e.getValue() << endl;
        }
    }

    return 0;
}