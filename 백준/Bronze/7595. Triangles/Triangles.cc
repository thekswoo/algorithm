#include <iostream>
using namespace std;

void run() {
    int n;
    cin >> n;
    while (n != 0) {

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                cout << '*';
            }
            cout << '\n';
        }
        cin >> n;
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    run();

    return 0;
}
