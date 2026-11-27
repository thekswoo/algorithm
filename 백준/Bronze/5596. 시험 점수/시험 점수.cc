#include <iostream>
using namespace std;

int main() {
    int sum1 = 0;
    int sum2 = 0;
    for (int i=0;i<4;i++) {
        int n;
        cin >> n;
        sum1 += n;
    }
    for (int i=0;i<4;i++) {
        int n;
        cin >> n;
        sum2 += n;
    }
    if (sum1 >= sum2) cout << sum1;
    else cout << sum2;
}