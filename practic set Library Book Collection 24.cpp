
#include <iostream>
#include <string>
using namespace std;

class Book
{
    string bookName;
    string author;
    float price;

public:
    void getData()
    {
        cout << "Enter Book Name: ";
        cin >> bookName;

        cout << "Enter Author Name: ";
        cin >> author;

        cout << "Enter Book Price: ";
        cin >> price;
    }

    void displayData()
    {
        cout << "\nBook Name: " << bookName << endl;
        cout << "Author Name: " << author << endl;
        cout << "Book Price: Rs. " << price << endl;
    }

    float getPrice()
    {
        return price;
    }

    string getBookName()
    {
        return bookName;
    }
};

int main()
{
    Book b[5];
    int highest = 0;

    cout << "----- ENTER BOOK DETAILS -----" << endl;

    for(int i = 0; i < 5; i++)
    {
        cout << "\nEnter details of Book " << i + 1 << endl;
        b[i].getData();
    }

    cout << "\n----- LIBRARY BOOK COLLECTION -----" << endl;

    for(int i = 0; i < 5; i++)
    {
        cout << "\nBook " << i + 1 << endl;
        b[i].displayData();

        if(b[i].getPrice() > b[highest].getPrice())
        {
            highest = i;
        }
    }

    cout << "\n----- HIGHEST PRICE BOOK -----" << endl;

    cout << "Book Name: " << b[highest].getBookName() << endl;
    cout << "Highest Price: Rs. " << b[highest].getPrice() << endl;

    return 0;
}
