#include <iostream>
using namespace std;
class Team {
private:
    int Solved;
    int Penalty;
public:
    Team(int solved,int penalty) : Solved(solved),Penalty(penalty)
    {
    }
    void ShowInfo() const{
        cout << this->Solved <<" "<<this->Penalty;
    }
};

int main() {
    Team team[11] = {
        Team(12,1600),
        Team(11,894),
        Team(11,1327),
        Team(10,1311),
        Team(9,1004),
        Team(9,1178),
        Team(9,1357),
        Team(8,837),
        Team(7,1055),
        Team(6,556),
        Team(6,773)
    };

    int num;
    cin >> num;
    team[num-1].ShowInfo();



}