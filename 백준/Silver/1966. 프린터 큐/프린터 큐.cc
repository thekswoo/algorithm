#include <iostream>
#include <deque>
using namespace std;

void run() {
    int N, M;
    int cnt = 0;
    deque<pair<int, int> > dq;

    cin >> N >> M;

    //초기화
    for (int i = 0; i < N; i++) {
        int num;
        cin >> num;
        dq.emplace_back(i, num);
    }

    while (1) {
        int Big = -1;
        //가장 큰 중요도 찾기
        for (auto & i : dq) {
            if (i.second > Big) {
                Big = i.second;
            }
        }

        if (dq.front().second == Big) {
            //front가 biggest
            cnt++;
            if (dq.front().first == M) {
                cout << cnt << '\n';
                return;
            }
            dq.pop_front();

        } else {
            dq.push_back(dq.front());
            dq.pop_front();
        }
    }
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
