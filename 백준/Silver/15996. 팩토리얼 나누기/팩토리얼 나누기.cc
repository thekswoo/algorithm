#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long N, A;
    cin >> N >> A;
    long long cnt = 0;
    for (long long i=A;i<=N;i*=A) {
        cnt += N/i;
    }
    cout << cnt;

}
