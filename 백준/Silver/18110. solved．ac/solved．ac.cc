#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {

    int score[300000];
    int n;
    int TrimmedMean=0; //절사평균
    int Fifteen; //15퍼센트
    int sum=0;

    cin >> n;
    if (n == 0) {
        cout << 0;
        return 0;
    }
    for (int i=0; i<n;i++) {
        cin >> score[i];
    }

    sort(score,score + n); //오름차순

    Fifteen = round((double)(n * (0.15)));

    //배열 평균
    for (int i = Fifteen; i<n-Fifteen;i++) {
        sum += score[i];
    }

    int num = n-(2*Fifteen);
    TrimmedMean = round((double)sum / num );

    cout << TrimmedMean;
    return 0;
}