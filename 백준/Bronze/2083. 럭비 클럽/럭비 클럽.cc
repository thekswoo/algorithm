#include <iostream>
#include <string>
using namespace std;

bool IsAdult(int age,int weight) {
    if (age > 17 || weight >= 80) {
        return 1;
    }
    else {
        return 0;
    }
}
int main() {
    string name;
    int age;
    int weight;

    while (1) {
        cin >> name >> age >> weight;
        if (name == "#") {
            return 0;
        }
        else if (IsAdult(age,weight)) {
            cout << name << " " << "Senior\n";
        }
        else {
            cout << name << " " << "Junior\n";
        }
    }


}