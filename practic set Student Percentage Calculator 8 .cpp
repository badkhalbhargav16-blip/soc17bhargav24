
#include <iostream>
using namespace std;

int main()
{
    float marks1, marks2, marks3, marks4, marks5;
    float total, percentage;

    cout << "Enter marks of Subject 1: ";
    cin >> marks1;

    cout << "Enter marks of Subject 2: ";
    cin >> marks2;

    cout << "Enter marks of Subject 3: ";
    cin >> marks3;

    cout << "Enter marks of Subject 4: ";
    cin >> marks4;

    cout << "Enter marks of Subject 5: ";
    cin >> marks5;

    total = marks1 + marks2 + marks3 + marks4 + marks5;

    percentage = (total / 500) * 100;

    cout << "\n----- STUDENT RESULT -----" << endl;

    cout << "Total Marks: " << total << "/500" << endl;

    cout << "Percentage: " << percentage << "%" << endl;

    return 0;
}
