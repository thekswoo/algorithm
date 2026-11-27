#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;



int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    int N;
    int zero[41] = {1,0,};
    int one[41] = {0,1,};

    for (int i=2; i<41; i++) {
        zero[i] = zero[i-1] + zero[i-2];
        one[i] = one[i-1] + one[i-2];
    }

    cin >> T;

    for (int i=0; i<T; i++) {
        cin >> N;
        cout << zero[N] << " " << one[N] << "\n";
    }

}