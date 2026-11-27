#include <iostream>
#include <string>
#include <vector>
using namespace std;

long long K, N;
vector<long long> v;
int Min = 1000001;

void func() {

    auto check = [&](long long x) {
        long long cnt = 0;

        for (auto c : v) {
            cnt += c / x;
        }
        return cnt >= N;
    };

    long long lo = 1;
    long long hi = 1234567890123456789LL;
    while (lo + 1 < hi) {

        long long mid = (lo + hi) / 2;
        if (check(mid) == check(lo)) {
            lo = mid;
        } else {
            hi = mid;
        }
    }
    cout << lo;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> K >> N;
    while (K--) {
        long long num;
        cin >> num;
        v.push_back(num);
    }
    func();
}
