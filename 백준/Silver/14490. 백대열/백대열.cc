#include <iostream>
using namespace std;

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    char c;
    cin >> n;
    cin >> c;
    cin >> m;

    cout << n / gcd(n, m) << ':' <<
            m / gcd(n, m);
}
