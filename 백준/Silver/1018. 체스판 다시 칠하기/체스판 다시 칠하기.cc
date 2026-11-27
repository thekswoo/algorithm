#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<vector<char> > chesspan;
int N, M;

int check_B_start(int x, int y) {
    int cnt = 0;
    for (int i = x; i < x + 8; i++) {
        for (int j = y; j < y + 8; j++) {
            if ((i + j) % 2 == 0 && chesspan[i][j] != 'B') {
                cnt++;
            }
            if ((i + j) % 2 == 1 && chesspan[i][j] != 'W') {
                cnt++;
            }
        }
    }
    return cnt;
}

int check_W_start(int x, int y) {
    int cnt = 0;
    for (int i = x; i < x + 8; i++) {
        for (int j = y; j < y + 8; j++) {
            if ((i + j) % 2 == 0 && chesspan[i][j] != 'W') {
                cnt++;
            }
            if ((i + j) % 2 == 1 && chesspan[i][j] != 'B') {
                cnt++;
            }
        }
    }
    return cnt;
}


int main() {
    cin >> N >> M;
    chesspan.resize(N, vector<char>(M)); // 크기 지정
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            char c;
            cin >> c;
            chesspan[i][j] = c;
        }
    }
    //체스판 시작이 W일 때
    int answer = 64; // 8x8에서 최대 바꿔야 하는 칸 수
    for (int i = 0; i <= N - 8; i++) {
        for (int j = 0; j <= M - 8; j++) {
            int cnt1 = check_W_start(i, j);
            int cnt2 = check_B_start(i, j);
            answer = min(answer, min(cnt1, cnt2));
        }
    }

    cout << answer << endl;
    return 0;
}
