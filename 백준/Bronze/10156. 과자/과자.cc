#include <iostream>
using namespace std;

void run() {
    int A, B, C;
    cin >>A>>B>>C;
    int ans = A*B - C;
    if (ans < 0) cout << 0;
    else cout << ans;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    run();


    return 0;
}
