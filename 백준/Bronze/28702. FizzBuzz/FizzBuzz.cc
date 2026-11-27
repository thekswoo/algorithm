#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string str;
    int idx;
    for (int i = 0; i < 3; i++) {
        cin >> str;
        if (isdigit(str[0])) {
            idx = stoi(str) + 3 - i;
        }
    }

    if (idx % 15 == 0) {
        cout << "FizzBuzz";
        return 0;
    }
    if (idx % 3 == 0) {
        cout << "Fizz";
        return 0;
    }
    if (idx % 5 == 0) {
        cout << "Buzz";
        return 0;
    }
    cout << idx;
    return 0;
}
