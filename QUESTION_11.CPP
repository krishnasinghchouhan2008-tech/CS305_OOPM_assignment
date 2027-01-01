#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    int i, j;

    try
    {
        // Input array elements
        cout << "Enter 5 integers: ";

        for (int k = 0; k < 5; k++)
        {
            cin >> arr[k];
        }

        // Input two indices
        cout << "\nEnter first index (0-4): ";
        cin >> i;

        cout << "Enter second index (0-4): ";
        cin >> j;

        // Check array index
        if (i < 0 || i >= 5 || j < 0 || j >= 5)
        {
            throw 1;
        }

        // Check division by zero
        if (arr[j] == 0)
        {
            throw 2;
        }

        // Perform division
        cout << "\nResult = " << arr[i] / arr[j];
    }

    catch (int error)
    {
        if (error == 1)
        {
            cout << "\nError: Array index out of bounds!";
        }
    }

    catch (...)
    {
        cout << "\nError: Division by zero!";
    }

    return 0;
}