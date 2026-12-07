#include <iostream>
#include <typeinfo>

using namespace std;

class Payment
{
public:
    virtual void pay()
    {
        cout << "Processing payment..." << endl;
    }
};

class CreditCard : public Payment
{
public:
    void pay()
    {
        cout << "Processing Credit Card payment..." << endl;
    }
};

class Cash : public Payment
{
public:
    void pay()
    {
        cout << "Processing Cash payment..." << endl;
    }
};

class MobilePay : public Payment
{
public:
    void pay()
    {
        cout << "Processing Mobile payment..." << endl;
    }
};

int main()
{

    CreditCard card;
    Cash cash;
    MobilePay mobile;

    // Upcasting
    Payment *p[3] = {&card, &cash, &mobile};

    for (int i = 0; i < 3; i++)
    {
        p[i]->pay();

        // Downcasting
        MobilePay *mp = dynamic_cast<MobilePay *>(p[i]);
        if (mp != nullptr)
        {
            cout << "Safely downcasted to mobile pay" << endl;
        }
    }

    return 0;
}