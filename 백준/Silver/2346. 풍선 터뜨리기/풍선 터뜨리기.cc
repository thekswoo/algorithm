#include <iostream>
#include <deque>
using namespace std;


void run() {
    int N;
    deque<pair<int, int> > deq;

    cin >> N;

    for (int i = 0; i < N; i++) {
        int num;
        cin >> num;
        deq.push_back({i + 1, num});
    }


    for (int i = 0; i < N; i++) {
        // for (auto c: deq) cout << c.first << ' ';
        // cout << '\n';
        // for (auto c: deq) cout << c.second << ' ';
        // cout << '\n';

        int sec = deq.front().second;
        cout << deq.front().first << ' ';
        deq.pop_front();

        if (sec > 0) {
            //풍선 안에 숫자 양수일 때
            for (int j = 0; j < sec - 1; j++) {
                deq.push_back(deq.front());
                deq.pop_front();
            }
        } else {
            //풍선 안에 숫자가 음수일 때
            for (int j = 0; j < -sec; j++) {
                deq.push_front(deq.back());
                deq.pop_back();
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    run();

    return 0;
}
