#include <iostream>
using namespace std;

int main() {
    int adultTickets, childTickets;
    double adultPrice, childPrice, total;

    cout << "Enter number of adult tickets: ";
    cin >> adultTickets;

    cout << "Enter price of one adult ticket: Rs. ";
    cin >> adultPrice;

    cout << "Enter number of child tickets: ";
    cin >> childTickets;

    cout << "Enter price of one child ticket: Rs. ";
    cin >> childPrice;

    total = (adultTickets * adultPrice) +
            (childTickets * childPrice);

    cout << "\nTotal Movie Ticket Bill = Rs. "
         << total << endl;

    return 0;
}
