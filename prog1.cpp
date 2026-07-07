#include<iostream>
using namespace std;

class TimeConverter
{
public:
    int hours;
	int minutes;
	int seconds;
	int totalSeconds;

    void secondsToTime()
    {
        cout << "Enter total seconds: ";
        cin >> totalSeconds;

        hours = totalSeconds / 3600;
        minutes = (totalSeconds % 3600) / 60;
        seconds = totalSeconds % 60;

        cout << "HH:MM:SS => ";
        cout << hours << ":" << minutes << ":" << seconds << endl;
    }

    void timeToSeconds()
    {
        cout << "Enter hours: ";
        cin >> hours;

        cout << "Enter minutes: ";
        cin >> minutes;

        cout << "Enter seconds: ";
        cin >> seconds;

        totalSeconds = hours * 3600 + minutes * 60 + seconds;

        cout << "Total seconds: " << totalSeconds;
    }
};

int main()
{
    TimeConverter t;

    cout << "----- Seconds to Time -----" << endl;
    t.secondsToTime();

    cout << endl;

    cout << "----- Time to Seconds -----" << endl;
    t.timeToSeconds();

    return 0;
}
