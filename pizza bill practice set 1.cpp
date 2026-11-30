#include <iostream>
using namespace std;

int main() {
    double price, total;
    int quantity;

    cout << "Enter pizza price: ";
    cin >> price;

    cout << "Enter quantity: ";
    cin >> quantity;

    total = price * quantity;

    cout << "Total pizza bill = Rs. " << total << endl;

    return 0;
}
