
#include <iostream>
#include <string>
using namespace std;

class Student
{
    int rollNo;
    string name;
    float marks;

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Student Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void displayData()
    {
        cout << "\nRoll Number: " << rollNo << endl;
        cout << "Student Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s[5];

    cout << "----- ENTER STUDENT DETAILS -----" << endl;

    for(int i = 0; i < 5; i++)
    {
        cout << "\nEnter details of Student " << i + 1 << endl;
        s[i].getData();
    }

    cout << "\n----- COLLEGE STUDENT DATABASE -----" << endl;

    for(int i = 0; i < 5; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        s[i].displayData();
    }

    return 0;
}
