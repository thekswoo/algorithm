#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int cheaper_buger = 2001;
    int cheaper_drink = 2001;
    for (int i = 0; i < 3; i++) {
        int num;
        cin >> num;
        if (num < cheaper_buger) {
            cheaper_buger = num;
        }
    }
    for (int i = 0; i < 2; i++) {
        int num;
        cin >> num;
        if (num < cheaper_drink) {
            cheaper_drink = num;
        }
    }

    cout << cheaper_drink + cheaper_buger - 50;
}
