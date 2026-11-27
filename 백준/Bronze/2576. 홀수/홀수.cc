#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(NULL);

    vector<int> v;
    int sum = 0;
    for (int i=0; i<7; i++) {
        int num;
        cin >> num;
        if (num%2 == 1) {
            v.push_back(num);
            sum += num;
        }
    }
    if (v.empty()) {
        cout << -1;
    }
    else {
        sort(v.begin(),v.end());

        cout << sum <<"\n";
        cout << v[0];
    }
}