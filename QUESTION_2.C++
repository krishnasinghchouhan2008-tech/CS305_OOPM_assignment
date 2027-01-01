#include <iostream>
using namespace std;

class Calculator
{
    float a, b, result;

public:

    void input()
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }

    void calculate()
    {
        int choice;

        cout << "\n----- CALCULATOR MENU -----";
        cout << "\n1. Addition";
        cout << "\n2. Subtraction";
        cout << "\n3. Multiplication";
        cout << "\n4. Division";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                result = a + b;
                cout << "Addition = " << result;
                break;

            case 2:
                result = a - b;
                cout << "Subtraction = " << result;
                break;

            case 3:
                result = a * b;
                cout << "Multiplication = " << result;
                break;

            case 4:
                if (b == 0)
                {
                    cout << "Error! Division by zero is not allowed.";
                }
                else
                {
                    result = a / b;
                    cout << "Division = " << result;
                }
                break;

            default:
                cout << "Invalid Choice!";
        }
    }
};

int main()
{
    Calculator c;

    c.input();
    c.calculate();

    return 0;
}