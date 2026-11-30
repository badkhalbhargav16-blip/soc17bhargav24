
#include <iostream>
using namespace std;

class Cricketer
{
    int scores[5];
    int totalRuns;
    float averageRuns;

public:
    void getData()
    {
        cout << "Enter scores of five matches:" << endl;

        for(int i = 0; i < 5; i++)
        {
            cout << "Enter runs in Match " << i + 1 << ": ";
            cin >> scores[i];
        }
    }

    void calculate()
    {
        totalRuns = 0;

        for(int i = 0; i < 5; i++)
        {
            totalRuns = totalRuns + scores[i];
        }

        averageRuns = totalRuns / 5.0;
    }

    void displayData()
    {
        cout << "\n----- CRICKET SCORE DETAILS -----" << endl;

        cout << "Scores of Five Matches:" << endl;

        for(int i = 0; i < 5; i++)
        {
            cout << "Match " << i + 1 << ": "
                 << scores[i] << " runs" << endl;
        }

        cout << "Total Runs: " << totalRuns << endl;
        cout << "Average Runs: " << averageRuns << endl;
    }
};

int main()
{
    Cricketer c1;

    c1.getData();
    c1.calculate();
    c1.displayData();

    return 0;
}
