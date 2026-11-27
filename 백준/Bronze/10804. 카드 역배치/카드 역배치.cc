#include<iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(NULL);

    int card[21];
    for (int i=0; i<21; i++) card[i]=i; //[1] ~ [20] = 1 ~ 20

    int n=10;
    while (n--) {
        int a,b;
        int part;

        cin >> a >> b;

        if ((b-a)%2 == 1){part = ((b-a)/2)+1; }
        else part = (b-a)/2;

        for (int i=0; i<part;i++) {
            int tmp;
            tmp = card[a+i];
            card[a+i] = card[b-i];
            card[b-i] = tmp;
        }
    }

    for (int i=1; i<21;i++) {
        cout << card[i] << " ";
    }
}