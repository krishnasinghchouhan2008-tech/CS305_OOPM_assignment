
#include <iostream>
using namespace std;

class Bill
{
    char name[50];
    int units;
    float amount;

public:
    void input()
    {
        cout << "Enter Consumer Name: ";
        cin.getline(name, 50);

        cout << "Enter Units Consumed: ";
        cin >> units;
    }

    void calculate()
    {
        if (units <= 100)
        {
            amount = units * 2;
        }
        else
        {
            amount = (100 * 2) + ((units - 100) * 4);
        }
    }

    void display()
    {
        cout << "\n----- Electricity Bill -----";
        cout << "\nConsumer Name: " << name;
        cout << "\nUnits Consumed: " << units;
        cout << "\nTotal Bill: Rs. " << amount;
    }
};

int main()
{
    Bill b;

    b.input();
    b.calculate();
    b.display();

    return 0;
}
