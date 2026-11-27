#include<iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(NULL);

    int n;
    int zero = 0;
    cin >> n;

    for (int i=0;i<n;i++) {

        for (int j=0;j<i;j++) {
            cout << ' ';
        }
        for (int j=2*i;j<2*n-1;j++) {
            cout << '*';
        }
        cout << '\n';
    }
}