#include <iostream>
#include <string>
using namespace std;

// Base Class
class Patient
{
protected:
    int id;
    string name;
    int age;

public:
    void input()
    {
        cout << "Enter Patient ID: ";
        cin >> id;

        cout << "Enter Patient Name: ";
        cin >> name;

        cout << "Enter Patient Age: ";
        cin >> age;

        if (age <= 0)
        {
            throw age;
        }
    }
};

// Derived Class
class InPatient : public Patient
{
    int days;
    float dailyCharge;

public:
    void calculateBill()
    {
        input();

        cout << "Enter Number of Days: ";
        cin >> days;

        if (days <= 0)
        {
            throw days;
        }

        cout << "Enter Daily Charge: ";
        cin >> dailyCharge;

        float totalBill = days * dailyCharge;

        cout << "\n----- Patient Bill -----";
        cout << "\nPatient ID: " << id;
        cout << "\nPatient Name: " << name;
        cout << "\nPatient Age: " << age;
        cout << "\nNumber of Days: " << days;
        cout << "\nDaily Charge: Rs. " << dailyCharge;
        cout << "\nTotal Bill: Rs. " << totalBill;
    }
};

int main()
{
    InPatient p;

    try
    {
        p.calculateBill();
    }
    catch (int)
    {
        cout << "\nError: Age and Days must be greater than zero!";
    }

    return 0;
}