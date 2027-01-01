#include <iostream>
using namespace std;

// Abstract Base Class
class PaymentMethod
{
public:
    virtual void processPayment(double amount) = 0;
};

// Derived Class 1
class CreditCard : public PaymentMethod
{
public:
    void processPayment(double amount)
    {
        cout << "\nPayment of Rs. " << amount;
        cout << " processed successfully using Credit Card.";
    }
};

// Derived Class 2
class UPI : public PaymentMethod
{
public:
    void processPayment(double amount)
    {
        cout << "\nPayment of Rs. " << amount;
        cout << " processed successfully using UPI.";
    }
};

int main()
{
    CreditCard c;
    UPI u;

    double amount;

    cout << "Enter Payment Amount: ";
    cin >> amount;

    cout << "\n----- Payment Details -----";

    c.processPayment(amount);

    u.processPayment(amount);

    return 0;
}