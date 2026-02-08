#include <iostream>
#include <string>

using namespace std;

class WeekDays {
private:
    string Days[7];
    int CurrentDay;

public:
    WeekDays() {
        string week[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
        for (int i = 0; i < 7; i++) {
            Days[i] = week[i];
        }
        CurrentDay = 0;
    }

    WeekDays(int dayIndex) {
        string week[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
        for (int i = 0; i < 7; i++) {
            Days[i] = week[i];
        }
        CurrentDay = dayIndex % 7;
    }

    string getCurrentDay() {
        return Days[CurrentDay];
    }

    string getNextDay() {
        return Days[(CurrentDay + 1) % 7];
    }

    string getPreviousDay() {
        return Days[(CurrentDay + 6) % 7];
    }

    string getNthDayFromToday(int N) {
        return Days[(CurrentDay + N) % 7];
    }
};

int main() {
    WeekDays myWeek(1);

    cout << "Current Day: " << myWeek.getCurrentDay() << endl;
    cout << "Previous Day: " << myWeek.getPreviousDay() << endl;
    cout << "Next Day: " << myWeek.getNextDay() << endl;
    
    int n = 20;
    cout << "Day in " << n << " days: " << myWeek.getNthDayFromToday(n) << endl;

    return 0;
}
