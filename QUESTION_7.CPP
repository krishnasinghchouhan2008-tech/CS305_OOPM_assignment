#include <iostream>
using namespace std;

// Class for Function Overloading
class Checkout
{
public:

    // Flat Rupee Discount
    double applyDiscount(double price, int discount)
    {
        return price - discount;
    }

    // Percentage Discount
    double applyDiscount(double price, double percentage)
    {
        return price - (price * percentage / 100);
    }
};

// Base Class
class Delivery
{
public:
    virtual int getFee()
    {
        return 0;
    }
};

// Derived Class 1
class StandardDelivery : public Delivery
{
public:
    int getFee() override
    {
        return 50;
    }
};

// Derived Class 2
class ExpressDelivery : public Delivery
{
public:
    int getFee() override
    {
        return 150;
    }
};

int main()
{
    Checkout c;
    StandardDelivery s;
    ExpressDelivery e;

    double price;

    cout << "Enter Product Price: ";
    cin >> price;

    cout << "\n----- Checkout Details -----";

    cout << "\nPrice after Rs. 100 Flat Discount: Rs. "
         << c.applyDiscount(price, 100);

    cout << "\nPrice after 10% Discount: Rs. "
         << c.applyDiscount(price, 10.0);

    cout << "\n\n----- Delivery Charges -----";

    cout << "\nStandard Delivery Fee: Rs. " << s.getFee();
    cout << "\nExpress Delivery Fee: Rs. " << e.getFee();

    return 0;
}