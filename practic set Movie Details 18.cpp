
#include <iostream>
#include <string>
using namespace std;

class Movie
{
    string movieName;
    string director;
    string language;
    float rating;
    float ticketPrice;

public:
    void getData()
    {
        cout << "Enter Movie Name: ";
        getline(cin, movieName);

        cout << "Enter Director Name: ";
        getline(cin, director);

        cout << "Enter Language: ";
        getline(cin, language);

        cout << "Enter Movie Rating: ";
        cin >> rating;

        cout << "Enter Ticket Price: ";
        cin >> ticketPrice;
    }

    void displayData()
    {
        cout << "\n----- MOVIE DETAILS -----" << endl;

        cout << "Movie Name: " << movieName << endl;
        cout << "Director: " << director << endl;
        cout << "Language: " << language << endl;
        cout << "Rating: " << rating << "/10" << endl;
        cout << "Ticket Price: Rs. " << ticketPrice << endl;
    }
};

int main()
{
    Movie m1;

    m1.getData();
    m1.displayData();

    return 0;
}
