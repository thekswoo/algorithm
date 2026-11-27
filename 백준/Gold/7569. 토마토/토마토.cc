#include <iostream>
#include <queue>
using namespace std;

struct Triple {
    int z, y, x; // 순서를 z, y, x로 명확히
    Triple(int _z, int _y, int _x) : z(_z), y(_y), x(_x) {
    }
};

int board[102][102][102]; // board[z][y][x]
int vis_cnt[102][102][102]; // 방문 + 날짜 저장
int dx[6] = {1, 0, 0, -1, 0, 0};
int dy[6] = {0, 1, 0, 0, -1, 0};
int dz[6] = {0, 0, 1, 0, 0, -1};
int n, m, h;
bool is_all = true;
queue<Triple> Q;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> m >> h; // n=가로, m=세로, h=높이

    // 입력
    for (int z = 0; z < h; z++) {
        for (int y = 0; y < m; y++) {
            for (int x = 0; x < n; x++) {
                cin >> board[z][y][x];
                if (board[z][y][x] == 1) {
                    vis_cnt[z][y][x] = 1;
                    Q.push({z, y, x});
                }
                if (board[z][y][x] == -1) {
                    vis_cnt[z][y][x] = -1;
                }
            }
        }
    }

    int mx = 1;

    // BFS
    while (!Q.empty()) {
        Triple cur = Q.front();
        Q.pop();

        for (int dir = 0; dir < 6; dir++) {
            int nz = cur.z + dz[dir];
            int ny = cur.y + dy[dir];
            int nx = cur.x + dx[dir];

            if (nx < 0 || nx >= n || ny < 0 || ny >= m || nz < 0 || nz >= h)
                continue;
            if (board[nz][ny][nx] == -1 || vis_cnt[nz][ny][nx] > 0)
                continue;

            vis_cnt[nz][ny][nx] = vis_cnt[cur.z][cur.y][cur.x] + 1;
            mx = max(mx, vis_cnt[nz][ny][nx]);
            Q.push({nz, ny, nx});

            // cout << "현재 vis_cnt 상태 : \n";
            // for (int z = 0; z < h; z++) {
            //     for (int y = 0; y < m; y++) {
            //         for (int x = 0; x < n; x++) {
            //             cout << vis_cnt[z][y][x] << ' ';
            //         }
            //         cout << '\n';
            //     }
            //     cout << '\n';
            // }
            // cout << '\n';
        }
    }

    // 모든 토마토 익었는지 확인
    for (int z = 0; z < h; z++) {
        for (int y = 0; y < m; y++) {
            for (int x = 0; x < n; x++) {
                if (vis_cnt[z][y][x] == 0) {
                    is_all = false;
                }
            }
        }
    }

    if (!is_all) {
        cout << -1;
    } else {
        cout << mx - 1;
    }
}
