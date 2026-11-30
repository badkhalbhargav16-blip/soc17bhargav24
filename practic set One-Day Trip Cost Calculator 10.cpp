
#include <iostream>
using namespace std;

int main()
{
    int people;
    float travelCost, foodCost, entryFees, totalCost;

    cout << "Enter number of people: ";
    cin >> people;

    cout << "Enter travel cost per person: ";
    cin >> travelCost;

    cout << "Enter food cost per person: ";
    cin >> foodCost;

    cout << "Enter entry fees: ";
    cin >> entryFees;

    totalCost = (people * travelCost) +
                (people * foodCost) +
                entryFees;

    cout << "\n----- ONE DAY TRIP BILL -----" << endl;

    cout << "Number of People: " << people << endl;

    cout << "Travel Cost: Rs. " << people * travelCost << endl;

    cout << "Food Cost: Rs. " << people * foodCost << endl;

    cout << "Entry Fees: Rs. " << entryFees << endl;

    cout << "Total Trip Cost: Rs. " << totalCost << endl;

    return 0;
}
