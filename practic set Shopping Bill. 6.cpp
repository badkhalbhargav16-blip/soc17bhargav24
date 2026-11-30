
#include <iostream>
using namespace std;

int main()
{
    float price1, price2, price3;
    int quantity1, quantity2, quantity3;
    float total;

    cout << "Enter price of Product 1: ";
    cin >> price1;

    cout << "Enter quantity of Product 1: ";
    cin >> quantity1;

    cout << "Enter price of Product 2: ";
    cin >> price2;

    cout << "Enter quantity of Product 2: ";
    cin >> quantity2;

    cout << "Enter price of Product 3: ";
    cin >> price3;

    cout << "Enter quantity of Product 3: ";
    cin >> quantity3;

    total = (price1 * quantity1) +
            (price2 * quantity2) +
            (price3 * quantity3);

    cout << "\n----- SHOPPING BILL -----" << endl;

    cout << "Product 1 Amount: "
         << price1 * quantity1 << endl;

    cout << "Product 2 Amount: "
         << price2 * quantity2 << endl;

    cout << "Product 3 Amount: "
         << price3 * quantity3 << endl;

    cout << "-------------------------" << endl;

    cout << "Total Shopping Bill: " << total << endl;

    return 0;
}
