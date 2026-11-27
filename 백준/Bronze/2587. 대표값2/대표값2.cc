#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(NULL);

    vector<int> v;
    int sum = 0;
    for (int i=0; i<5; i++) {
        int num;
        cin >> num;
        sum += num;
        v.push_back(num);
    }
    sort(v.begin(),v.end());
    cout << sum / 5 << "\n" << v[2];
}