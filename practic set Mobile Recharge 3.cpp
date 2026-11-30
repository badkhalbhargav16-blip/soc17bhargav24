
#include <iostream>
using namespace std;

int main() {
    double rechargeAmount, gstPercentage;
    double gstAmount, finalAmount;

    cout << "Enter recharge amount: Rs. ";
    cin >> rechargeAmount;

    cout << "Enter GST percentage: ";
    cin >> gstPercentage;

    gstAmount = (rechargeAmount * gstPercentage) / 100;

    finalAmount = rechargeAmount + gstAmount;

    cout << "\nRecharge Amount = Rs. " << rechargeAmount << endl;
    cout << "GST Amount = Rs. " << gstAmount << endl;
    cout << "Final Amount = Rs. " << finalAmount << endl;

    return 0;
}
