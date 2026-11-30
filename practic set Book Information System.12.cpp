
#include <iostream>
#include <string>
using namespace std;

class Book
{
    string bookName;
    string author;
    float price;
    int edition;

public:
    void getData()
    {
        cout << "Enter Book Name: ";
        getline(cin, bookName);

        cout << "Enter Author Name: ";
        getline(cin, author);

        cout << "Enter Book Price: ";
        cin >> price;

        cout << "Enter Book Edition: ";
        cin >> edition;
    }

    void displayData()
    {
        cout << "\n----- BOOK INFORMATION -----" << endl;

        cout << "Book Name: " << bookName << endl;
        cout << "Author Name: " << author << endl;
        cout << "Book Price: Rs. " << price << endl;
        cout << "Book Edition: " << edition << endl;
    }
};

int main()
{
    Book b1;

    b1.getData();
    b1.displayData();

    return 0;
}
