#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int memo[1000002];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;
    memo[2] = 1;
    memo[3] = 1;
    for (int i = 4; i <= 1000001; i++) {
        vector<int> tmp;
        tmp.push_back(memo[i - 1]);
        if (i % 3 == 0) {
            tmp.push_back(memo[i / 3]);
        }
        if (i % 2 == 0) {
            tmp.push_back(memo[i / 2]);
        }
        int min = *min_element(tmp.begin(), tmp.end());
        memo[i] = min + 1;
    }

    cout << memo[N];
}
