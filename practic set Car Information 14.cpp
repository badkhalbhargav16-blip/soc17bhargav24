
#include <iostream>
#include <string>
using namespace std;

class Car
{
    string brand;
    string model;
    float price;
    float mileage;
    string fuelType;

public:
    void getData()
    {
        cout << "Enter Car Brand: ";
        cin >> brand;

        cout << "Enter Car Model: ";
        cin >> model;

        cout << "Enter Car Price: ";
        cin >> price;

        cout << "Enter Car Mileage: ";
        cin >> mileage;

        cout << "Enter Fuel Type: ";
        cin >> fuelType;
    }

    void displayData()
    {
        cout << "\n----- CAR INFORMATION -----" << endl;

        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Price: Rs. " << price << endl;
        cout << "Mileage: " << mileage << " km/l" << endl;
        cout << "Fuel Type: " << fuelType << endl;
    }
};

int main()
{
    Car c1;

    c1.getData();
    c1.displayData();

    return 0;
}
