
#include <iostream>
#include <string>
using namespace std;

class Employee
{
    int employeeID;
    string name;
    string department;
    float salary;

public:
    void getData()
    {
        cout << "Enter Employee ID: ";
        cin >> employeeID;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Department: ";
        cin >> department;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayData()
    {
        cout << "\n----- EMPLOYEE INFORMATION -----" << endl;

        cout << "Employee ID: " << employeeID << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Department: " << department << endl;
        cout << "Salary: Rs. " << salary << endl;
    }
};

int main()
{
    Employee e1;

    e1.getData();
    e1.displayData();

    return 0;
}
