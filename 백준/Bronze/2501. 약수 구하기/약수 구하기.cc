#include <iostream>
using namespace std;

int main() {
    int N,K;

    cin >> N >> K;
    int cnt = 0;
    int idx;

    for (int i=1;i<=N;i++) {

        if (N%i==0) {
            cnt++;
        }
        if (cnt == K) {idx = i;break;}
    }
    if (cnt < K) {
        cout << 0;
    }
    else cout << idx;

}

