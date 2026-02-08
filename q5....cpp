#include <iostream>
#include <string>

using namespace std;

class FootballPlayer {
private:
    string playerName;
    string position;
    int goalCount;

public:
    FootballPlayer() {
        playerName = "Unknown Player";
        position = "Benchwarmer";
        goalCount = 0;
    }

    FootballPlayer(string name, string pos, int goals) {
        playerName = name;
        position = pos;
        goalCount = goals;
    }

    FootballPlayer(string name) {
        playerName = name;
        position = "Midfielder";
        goalCount = 10;
    }

    FootballPlayer(const FootballPlayer &other) {
        playerName = other.playerName;
        position = other.position;
        goalCount = other.goalCount;
    }

    void scoreGoal(int newGoals) {
        goalCount += newGoals;
    }

    void displayProfile() {
        cout << "Future Ballon d'Or Winner" << endl;
        cout << "Name     : " << playerName << endl;
        cout << "Position : " << position << endl;
        cout << "Goals    : " << goalCount << endl;
    }
};

int main() {
    FootballPlayer placeholder;
    placeholder.displayProfile();

    FootballPlayer goat("Lionel Messi", "Forward", 821);
    
    FootballPlayer twin = goat;
    
    FootballPlayer flexer("Kevin De Bruyne");

    goat.scoreGoal(2);
    flexer.scoreGoal(5);

    goat.displayProfile();
    twin.displayProfile();
    flexer.displayProfile();

    return 0;
}
