#include <iostream>
using namespace std;

// Base Class
class Vehicle
{
protected:
    string brand;
    string fuelType;

public:
    void input()
    {
        cout << "Enter Vehicle Brand: ";
        cin >> brand;

        cout << "Enter Fuel Type: ";
        cin >> fuelType;
    }

    void displaySpecs()
    {
        cout << "\nVehicle Brand: " << brand;
        cout << "\nFuel Type: " << fuelType;
    }
};

// Derived Class
class ElectricCar : public Vehicle
{
    float batteryCapacity;
    float rangePerCharge;

public:
    void inputDetails()
    {
        input();

        cout << "Enter Battery Capacity (kWh): ";
        cin >> batteryCapacity;

        cout << "Enter Range Per Charge (km): ";
        cin >> rangePerCharge;
    }

    void display()
    {
        cout << "\n\n----- Electric Car Specifications -----";

        displaySpecs();

        cout << "\nBattery Capacity: " << batteryCapacity << " kWh";
        cout << "\nRange Per Charge: " << rangePerCharge << " km";
    }
};

int main()
{
    ElectricCar e;

    e.inputDetails();
    e.display();

    return 0;
}