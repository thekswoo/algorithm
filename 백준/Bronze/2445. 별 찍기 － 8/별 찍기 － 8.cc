#include<iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(NULL);

    int n;
    cin >> n;

    for (int i=0;i<n-1;i++) {
        for (int j=0; j<i+1;j++)cout << '*';
        for (int j=2*i+1; j<2*n-1;j++)cout << ' ';
        for (int j=0; j<i+1;j++)cout << '*';
        cout << '\n';
    }

    for (int i=0;i<n*2;i++)cout << "*";//5
    cout <<'\n';

    for (int i=n-1;i>0;i--) {//4~1
        for (int j=0; j<i;j++)cout << '*';
        for (int j=2*i-1; j<2*n-1;j++)cout << ' ';
        for (int j=0; j<i;j++)cout << '*';
        cout << '\n';
    }

}