
#include <iostream>
#include <string>
using namespace std;

class HotelRoom
{
    int roomNumber;
    string roomType;
    int numberOfDays;
    float roomCharge;

public:
    void getData()
    {
        cout << "Enter Room Number: ";
        cin >> roomNumber;

        cout << "Enter Room Type: ";
        cin >> roomType;

        cout << "Enter Number of Days: ";
        cin >> numberOfDays;

        cout << "Enter Room Charge Per Day: ";
        cin >> roomCharge;
    }

    void displayData()
    {
        cout << "\n----- HOTEL ROOM DETAILS -----" << endl;

        cout << "Room Number: " << roomNumber << endl;
        cout << "Room Type: " << roomType << endl;
        cout << "Number of Days: " << numberOfDays << endl;
        cout << "Room Charge Per Day: Rs. " << roomCharge << endl;

        cout << "Total Room Charge: Rs. "
             << numberOfDays * roomCharge << endl;
    }
};

int main()
{
    HotelRoom h1;

    h1.getData();
    h1.displayData();

    return 0;
}
