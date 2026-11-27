#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<int> area;

    int cnt = 0;
    int temp = 0; //말판 인덱스

    for (int i = 0; i < N; i++) {
        //보드게임 판 입력
        int num;
        cin >> num;
        area.push_back(num);
    }

    for (int i = 0; i < M; i++) {
        //주사위 입력
        int num;
        cin >> num;

        temp += num;
        cnt++;
        if (temp >= N-1) {
            cout << cnt;
            return 0;
        }
        
        temp += area[temp];
        if (temp >= N-1) {
            cout << cnt;
            return 0;
        }
    }
}
