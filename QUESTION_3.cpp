#include <iostream>
using namespace std;

class UniversityStudent
{
    int rollNo;
    static int counter;

public:

    UniversityStudent()
    {
        counter++;
        rollNo = counter;
    }

    void display()
    {
        cout << "Student Roll Number: " << rollNo << endl;
    }

    static void totalStudents()
    {
        cout << "\nTotal Number of Students: " << counter << endl;
    }
};

// Initialize static data member
int UniversityStudent::counter = 0;

int main()
{
    UniversityStudent s1, s2, s3, s4, s5;

    cout << "----- University Student Details -----" << endl;

    s1.display();
    s2.display();
    s3.display();
    s4.display();
    s5.display();

    UniversityStudent::totalStudents();

    return 0;
}