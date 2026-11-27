#include <iostream>
#include <vector>
#include<algorithm>
#include <string>
using namespace std;

bool compare(string &a, string &b) {
    if (a.size() != b.size()) {
        return a.size() < b.size();
    }
    int a_sum = 0;
    int b_sum = 0;
    for (auto c: a) {
        if (c >= '0' && c <= '9') {
            a_sum += c-'0';
        }
    }
    for (auto c: b) {
        if (c >= '0' && c <= '9') {
            b_sum += c-'0';
        }
    }
    if (a_sum != b_sum) {
        return a_sum < b_sum;
    }

    return a < b;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N;
    vector<string> v;
    cin >> N;
    while (N--) {
        string n;
        cin >> n;
        v.push_back(n);
    }

    sort(v.begin(), v.end(), compare);

    for (const auto& c: v) cout << c << '\n';
    //대문자, 숫자
}
