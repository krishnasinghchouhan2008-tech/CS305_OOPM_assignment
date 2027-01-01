#include <iostream>
using namespace std;

class Voter
{
    int voterID;
    int age;
    bool hasVoted;

    static int totalVotes;

public:

    void input()
    {
        cout << "Enter Voter ID: ";
        cin >> voterID;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Has Already Voted? (1 for Yes, 0 for No): ";
        cin >> hasVoted;
    }

    void castVote()
    {
        if (age < 18)
        {
            throw 1;
        }

        if (hasVoted == true)
        {
            throw 2;
        }

        hasVoted = true;
        totalVotes++;

        cout << "\nVote recorded successfully!";
        cout << "\nVoter ID: " << voterID;
    }

    static void displayTotalVotes()
    {
        cout << "\nTotal Votes: " << totalVotes;
    }
};

// Initialize static variable
int Voter::totalVotes = 0;

int main()
{
    Voter v;

    try
    {
        v.input();
        v.castVote();
        Voter::displayTotalVotes();
    }

    catch (int error)
    {
        if (error == 1)
        {
            cout << "\nError: Voter must be at least 18 years old!";
        }
        else if (error == 2)
        {
            cout << "\nError: Voter has already voted!";
        }
    }

    return 0;
}