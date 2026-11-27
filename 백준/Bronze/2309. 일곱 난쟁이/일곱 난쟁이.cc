#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(NULL);

    vector<int> v;
    int sum = 0;
    int idx1,idx2;
    for (int i=0; i<9; i++) {
        int num;
        cin >> num;
        v.push_back(num);
        sum += num;
    }

    sort(v.begin(),v.end());

    for (int i=0; i<9; i++) {
        for (int j=i+1; j<9; j++) {
            if (sum - (v[i]+v[j]) == 100) {
                idx1 = i;
                idx2 = j;
            }
        }
    }
    for (int i=0; i<9;i++) {
        if (i == idx1 || i == idx2) {
            continue;
        }
        else {
            cout << v[i] << "\n";
        }
    }
}