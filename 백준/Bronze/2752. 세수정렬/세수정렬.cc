#include<iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n[3];

    for (int i=0; i<3; i++) {
        cin >> n[i];
    }
    for (int i=0; i<2; i++) {
        if (n[i]>n[i+1]) {
            int tmp = n[i+1];
            n[i+1] = n[i];
            n[i] = tmp;
        }
    }
    for (int i=0; i<2; i++) {
        if (n[i]>n[i+1]) {
            int tmp = n[i+1];
            n[i+1] = n[i];
            n[i] = tmp;
        }
    }
    for (int i=0; i<3; i++) {
        cout << n[i] << " ";
    }




}