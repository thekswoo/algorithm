#include<iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(NULL);

    int N;
    int Y=0;
    int M=0;

    cin >> N;
    for (int i=0; i<N; i++) {
        int num;
        cin >> num;
        Y += (num/30 + 1) * 10;
        M += (num/60 + 1) * 15;
    }
    if (Y>M) {
        cout << "M " << M;
    }
    else if (Y<M) {
        cout << "Y "<< Y;
    }
    else cout << "Y M "<< Y;
}