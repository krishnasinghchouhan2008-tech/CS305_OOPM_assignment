#include <iostream>
using namespace std;

class Train
{
    static int bookedSeats;
    static const int availableSeats = 10;

public:

    void bookTicket(int seats)
    {
        if (seats > 6)
        {
            throw 1;
        }

        if (seats <= 0)
        {
            throw 2;
        }

        if (seats > availableSeats - bookedSeats)
        {
            throw 3;
        }

        bookedSeats = bookedSeats + seats;

        cout << "\nTicket booked successfully!";
        cout << "\nSeats Booked: " << seats;
        cout << "\nRemaining Seats: "
             << availableSeats - bookedSeats << endl;
    }
};

// Initialize static counter
int Train::bookedSeats = 0;

int main()
{
    Train t;
    int seats;

    try
    {
        cout << "Enter number of seats to book: ";
        cin >> seats;

        t.bookTicket(seats);
    }

    catch (int error)
    {
        if (error == 1)
        {
            cout << "\nError: You cannot book more than 6 seats at once!";
        }
        else if (error == 2)
        {
            cout << "\nError: Invalid number of seats!";
        }
        else if (error == 3)
        {
            cout << "\nError: Not enough seats available!";
        }
    }

    return 0;
}