#include<iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(NULL);
    unsigned long long n1,n2;
    cin >> n1 >> n2;
    if (n1>n2) {
        unsigned long long tmp = n1;
        n1 = n2;
        n2 = tmp;
    }
    if (n2-n1 == 0) {
        cout << 0;
        return 0;
    }
    cout << n2-n1-1 <<"\n";

    for (unsigned long long i=n1+1; i<n2;i++) {
        cout << i << " ";
    }
}