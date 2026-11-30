
#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
    int accountNumber;
    string accountHolderName;
    float balance;

public:
    void getData()
    {
        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Account Holder Name: ";
        cin >> accountHolderName;

        cout << "Enter Account Balance: ";
        cin >> balance;
    }

    void displayData()
    {
        cout << "\n----- BANK ACCOUNT DETAILS -----" << endl;

        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Account Balance: Rs. " << balance << endl;
    }
};

int main()
{
    BankAccount b1;

    b1.getData();
    b1.displayData();

    return 0;
}
