
#include <iostream>
using namespace std;

int main()
{
    float units, costPerUnit, totalBill;

    cout << "Enter electricity units consumed: ";
    cin >> units;

    cout << "Enter cost per unit: ";
    cin >> costPerUnit;

    totalBill = units * costPerUnit;

    cout << "\n----- ELECTRICITY BILL -----" << endl;

    cout << "Units Consumed: " << units << endl;

    cout << "Cost Per Unit: Rs. " << costPerUnit << endl;

    cout << "Total Electricity Bill: Rs. " << totalBill << endl;

    return 0;
}
