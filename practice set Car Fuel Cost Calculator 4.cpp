
#include <iostream>
using namespace std;

int main() {
    double distance, mileage, fuelPrice;
    double fuelRequired, totalCost;

    cout << "Enter distance travelled (in km): ";
    cin >> distance;

    cout << "Enter car mileage (km per litre): ";
    cin >> mileage;

    cout << "Enter fuel price per litre: Rs. ";
    cin >> fuelPrice;

    if (mileage <= 0) {
        cout << "Invalid mileage!" << endl;
        return 1;
    }

    fuelRequired = distance / mileage;
    totalCost = fuelRequired * fuelPrice;

    cout << "\nFuel Required = " << fuelRequired << " litres" << endl;
    cout << "Total Fuel Cost = Rs. " << totalCost << endl;

    return 0;
}
