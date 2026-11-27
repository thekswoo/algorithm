#include <iostream>
using namespace std;

int i = 1;

void run() {
    int a,b;
    cin >> a >> b;
    cout << "Case " << i << ": " << a+b << '\n';
    i++;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        run();
    }

    return 0;
}
