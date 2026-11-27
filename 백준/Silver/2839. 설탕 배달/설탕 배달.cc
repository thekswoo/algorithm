#include<iostream>
using namespace std;

int main() {
    int N;
    cin >> N;
    int five_tmp = N / 5; //16/5 == 3
    int cnt = 0;
    bool is_right = false;

    for (int i = five_tmp; i >= 0; i--) {
        int tmp = N - (5*i);
        if (tmp % 3 == 0) {
            cnt += i;
            cnt += tmp / 3;
            is_right = true;
            break;
        }
    }

    if (is_right) {
        cout << cnt;
        return 0;
    }
    cout << -1;
}
