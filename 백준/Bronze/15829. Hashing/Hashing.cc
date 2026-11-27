#include <iostream>
#include <cmath>
using namespace std;
int modValue = 1234567891;
long long Mul(int n) {
    long long sum =1;
    if (n == 0) {
        return 1;
    }
    for (int i=0; i<n; i++) {
        sum *= 31;
        sum %= modValue;
    }
    return sum;
}

int main() {
    string str;
    int L;
    long long Sum = 0;

    cin >> L;
    cin >> str;

    for (int i=0;i<L;i++) {
        Sum += ((int)str[i] - 96) * Mul(i);
        Sum %= modValue;
    }



    cout << Sum % modValue;
}