#include <iostream>
#include<queue>
using namespace std;

void run() {
    int N,K;
    queue<int> q;

    cin >> N >> K;


    for (int i=0; i<N;i++) {
        q.push(i+1);
    }

    cout << '<';

    for (int i=0; i<N;i++) {
        for (int j=0;j<K-1;j++) {
            q.push(q.front());
            q.pop();
        }
        cout << q.front();
        q.pop();

            if (q.empty()) {
                cout << '>';
                }
            else cout << ", ";

    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    run();


    return 0;
}

