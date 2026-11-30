
#include <iostream>
using namespace std;

class Weather
{
    float temperature[7];
    float total;
    float average;

public:
    void getData()
    {
        cout << "Enter temperatures for seven days:" << endl;

        for(int i = 0; i < 7; i++)
        {
            cout << "Enter temperature for Day " << i + 1 << ": ";
            cin >> temperature[i];
        }
    }

    void calculate()
    {
        total = 0;

        for(int i = 0; i < 7; i++)
        {
            total = total + temperature[i];
        }

        average = total / 7;
    }

    void displayData()
    {
        cout << "\n----- DAILY TEMPERATURE DETAILS -----" << endl;

        for(int i = 0; i < 7; i++)
        {
            cout << "Day " << i + 1 << ": "
                 << temperature[i] << " Celsius" << endl;
        }

        cout << "\nTotal Temperature: " << total << endl;
        cout << "Average Temperature: " << average << " Celsius" << endl;
    }
};

int main()
{
    Weather w1;

    w1.getData();
    w1.calculate();
    w1.displayData();

    return 0;
}
