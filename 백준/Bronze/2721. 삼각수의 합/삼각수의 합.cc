#include <iostream>
using namespace std;

int T[301];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    for (int i=1; i<=301;i++) {
        T[i] = i*(i+1)/2;
    }


    int t;
    cin >> t;
    while (t--) {
        int n;
        int sum = 0;
        cin >> n;
        for (int i=1; i<=n;i++) {
            sum += i*T[i+1];
        }
        cout << sum << '\n';
    }

}

