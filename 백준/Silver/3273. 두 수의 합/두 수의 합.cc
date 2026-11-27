#include<iostream>
using namespace std;

int cnt;
int occur[2000001];
int arr[100001];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,x;
    cin >> n;
    for (int i=0;i<n;i++) {
        int num;
        cin >> num;
        arr[i] = num;
        occur[num]++;
    }

    cin >> x;

    for (int i=0; i<n; i++) {
        if (arr[i] >= x) {
            continue;
        }
        if (occur[x-arr[i]]) {
            cnt++;
        }
    }

    cout << cnt/2;
}















// ====================시간초과======================
// int n,x;
// int cnt = 0;
// vector<int> v;
// cin >> n;
// for (int i=0; i<n;i++) {
//     int num;
//     cin >> num;
//     v.push_back(num);
// }
// cin >> x;
// for (int i=0; i<n;i++) {
//     for (int j=i+1;j<n;j++) {
//         if (x-v[i] == v[j]) cnt++;
//     }
// }
// cout << cnt;