#include<iostream>
using namespace std;

int boy[7];
int girl[7];
int cnt;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int N,K;
    cin >> N >> K;

    while(N--) {
        bool sex = 0;
        int grade;

        cin >> sex >> grade;

        if (sex) { //남자일 때 고
            boy[grade]++;
        }
        else girl[grade]++;
    }
    for (int i=1; i<=6;i++) {
        if (boy[i]) {
            if (boy[i]%K==0) cnt += boy[i]/K;
            else cnt += boy[i]/K + 1;
        }
        if (girl[i]) {
            if (girl[i]%K==0) cnt += girl[i]/K;
            else cnt += girl[i]/K + 1;
        }
    }

    cout << cnt;
}