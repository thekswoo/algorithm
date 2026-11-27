#include <iostream>
using namespace std;

int N, M;
int cnt = 0;
int missions[3][4]; //장소, 임무

void func(int day, int score, int pre) {
    //base_case
    if (day == N) {
        if (score >= M) {
            cnt++;
            return;
        }
        return;
    }

    //recursive_case
    for (int i = 0; i < 2; i++) {
        //임무 종류
        for (int j = 0; j < 3; j++) {
            //장소 종류
            //j가 같음 -> 장소가 같음
            if (pre == j) {
                func(day + 1, score + missions[i][j] / 2, j);
            } else {
                func(day + 1, score + missions[i][j], j);
            }
        }
    }
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> N >> M; //1 <= N <= 8, 1<= M <= 25

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> missions[i][j];
        }
    }
    func(0, 0, -1);
    cout << cnt;
    return 0;
}
