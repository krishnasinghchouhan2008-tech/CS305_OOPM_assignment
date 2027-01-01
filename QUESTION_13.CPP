#include <iostream>
using namespace std;

class HostelRoom
{
    int roomNo;
    int capacity;
    int occupied;

public:

    void input()
    {
        cout << "Enter Room Number: ";
        cin >> roomNo;

        cout << "Enter Room Capacity: ";
        cin >> capacity;

        cout << "Enter Occupied Seats: ";
        cin >> occupied;
    }

    void allocate()
    {
        if (roomNo <= 0)
        {
            throw 1;
        }

        if (occupied >= capacity)
        {
            throw 2;
        }

        occupied++;

        cout << "\nRoom allocated successfully!";
        cout << "\nRoom Number: " << roomNo;
        cout << "\nTotal Capacity: " << capacity;
        cout << "\nOccupied Seats: " << occupied;
        cout << "\nAvailable Seats: " << capacity - occupied;
    }
};

int main()
{
    HostelRoom h;

    try
    {
        h.input();
        h.allocate();
    }

    catch (int error)
    {
        if (error == 1)
        {
            cout << "\nError: Invalid Room Number!";
        }
        else if (error == 2)
        {
            cout << "\nError: Room is already full!";
        }
    }

    return 0;
}