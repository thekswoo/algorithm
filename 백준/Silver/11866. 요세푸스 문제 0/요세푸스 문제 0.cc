#include <iostream>
#include <queue>
using namespace std;


int main() {
    int N,K;
    queue<int> q;
    cin >> N >> K;

    for (int i=0; i<N; i++) {
        q.push(i+1);
    }

    cout << "<";
    while (q.size()!=0) {

        for (int i=1; i<K; i++) {
            q.push(q.front());
            q.pop();
        }

        cout << q.front();

        if (q.size() != 1) {
            cout << ", ";
        }
        q.pop();

    }

    cout <<">";


}