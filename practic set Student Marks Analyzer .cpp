
#include <iostream>
using namespace std;

class Student
{
    int marks[5];
    int total;
    float average;

public:
    void getData()
    {
        cout << "Enter marks of five subjects:" << endl;

        for(int i = 0; i < 5; i++)
        {
            cout << "Enter marks of Subject " << i + 1 << ": ";
            cin >> marks[i];
        }
    }

    void calculate()
    {
        total = 0;

        for(int i = 0; i < 5; i++)
        {
            total = total + marks[i];
        }

        average = total / 5.0;
    }

    void displayData()
    {
        cout << "\n----- STUDENT MARKS DETAILS -----" << endl;

        cout << "Marks of Five Subjects:" << endl;

        for(int i = 0; i < 5; i++)
        {
            cout << "Subject " << i + 1 << ": "
                 << marks[i] << endl;
        }

        cout << "Total Marks: " << total << endl;
        cout << "Average Marks: " << average << endl;
    }
};

int main()
{
    Student s1;

    s1.getData();
    s1.calculate();
    s1.displayData();

    return 0;
}
