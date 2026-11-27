#include <iostream>
#include <queue>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    priority_queue<int> pq;
    int N;
    cin >> N;
    while (N--) {
        int num;
        cin >> num;
        if (num != 0) {
            pq.push(num);
        } else {
            if (pq.empty()) {
                cout << 0 << '\n';
            } else {
                cout << pq.top() << '\n';
                pq.pop();
            }
        }
    }
}
