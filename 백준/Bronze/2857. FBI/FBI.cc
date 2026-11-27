#include <iostream>
using namespace std;

void run() {
    string str[5];
    for (auto &i: str) {
        cin >> i;
    }

    bool exist = false;
    for (int i=0;i<5;i++) {
        if (str[i].find("FBI") != string::npos) {
            cout << i+1 << ' ';
            exist = true;
        }
    }
    if (exist == false) cout << "HE GOT AWAY!";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    run();

    return 0;
}
