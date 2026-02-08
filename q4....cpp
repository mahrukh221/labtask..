#include <iostream>
#include <string>

using namespace std;

class CricketPlayer {
private:
    string name;
    int jerseyNumber;
    double battingAverage;

public:
    CricketPlayer(string name, int jerseyNumber, double battingAverage) {
        this->name = name;
        this->jerseyNumber = jerseyNumber;
        this->battingAverage = battingAverage;
    }

    CricketPlayer& improveAverage(double runs) {
        this->battingAverage += runs;
        return *this;
    }

    void playMatch(double runsScored) {
        if (runsScored > 50) {
            this->battingAverage += 1.5;
        } else if (runsScored == 0) {
            this->battingAverage -= 1.0;
        } else {
            this->battingAverage += 0.5;
        }
    }

    void displayPlayerStats() {
        cout << " National Hero Profile" << endl;
        cout << "Name: " << name << endl;
        cout << "Jersey: #" << jerseyNumber << endl;
        cout << "Average: " << battingAverage << endl;
        cout << "Note: This batting average is more consistent than Karachi's weather!" << endl;
    }
};

int main() {
    CricketPlayer babar("Babar Azam", 56, 50.5);
    CricketPlayer rizwan("Muhammad Rizwan", 16, 45.2);
    CricketPlayer saim("Saim Ayub", 63, 30.0);

    babar.improveAverage(2.0).improveAverage(1.5);
    
    rizwan.playMatch(102);
    saim.playMatch(0);

    babar.displayPlayerStats();
    rizwan.displayPlayerStats();
    saim.displayPlayerStats();

    return 0;
}
