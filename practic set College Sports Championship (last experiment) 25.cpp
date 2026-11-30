
#include <iostream>
#include <string>
using namespace std;

class Player
{
    string playerName;
    string sport;
    int score;

public:
    void getData()
    {
        cout << "Enter Player Name: ";
        cin >> playerName;

        cout << "Enter Sport Name: ";
        cin >> sport;

        cout << "Enter Player Score: ";
        cin >> score;
    }

    void displayData()
    {
        cout << "\nPlayer Name: " << playerName << endl;
        cout << "Sport: " << sport << endl;
        cout << "Score: " << score << endl;
    }

    int getScore()
    {
        return score;
    }

    string getPlayerName()
    {
        return playerName;
    }
};

int main()
{
    Player p[5];
    int highest = 0;

    cout << "----- ENTER PLAYER DETAILS -----" << endl;

    for(int i = 0; i < 5; i++)
    {
        cout << "\nEnter details of Player " << i + 1 << endl;
        p[i].getData();
    }

    cout << "\n----- COLLEGE SPORTS CHAMPIONSHIP -----" << endl;

    for(int i = 0; i < 5; i++)
    {
        cout << "\nPlayer " << i + 1 << endl;
        p[i].displayData();

        if(p[i].getScore() > p[highest].getScore())
        {
            highest = i;
        }
    }

    cout << "\n----- HIGHEST SCORING PLAYER -----" << endl;

    cout << "Player Name: " << p[highest].getPlayerName() << endl;
    cout << "Highest Score: " << p[highest].getScore() << endl;

    return 0;
}
