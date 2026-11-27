#include<iostream>
using namespace std;

int main() {
    int Testcase;
    cin >> Testcase;

    int board[15][14]; //층, 호
    for (int i = 0; i < 15; i++) {
        //층
        for (int j = 0; j < 14; j++) {
            //호
            if (j == 0) {
                board[i][j] = 1;
                continue;
            }
            if (i == 0) {
                board[i][j] = j + 1;
                continue;
            }
            board[i][j] = board[i - 1][j] + board[i][j - 1];
        }
    }

    while (Testcase--) {
        int K, N;
        cin >> K >> N;

        cout << board[K][N - 1] << '\n';
    }
}
