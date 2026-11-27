#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> v;

int main() {
    cin.tie(NULL);
    cout.tie(NULL);
    ios_base::sync_with_stdio(false);
    int N, M;
    cin >> N >> M;
    while (N--) {
        int num;
        cin >> num;
        v.push_back(num);
    }

    sort(v.begin(), v.end());

    while (M--) {
        int pos_left, pos_right;

        cin >> pos_left >> pos_right;

        int L_index =  lower_bound(v.begin(),v.end(),pos_left) - v.begin();
        int R_index =  upper_bound(v.begin(),v.end(),pos_right) - v.begin();
        cout << R_index - L_index <<'\n';
    }
}


/*
pos 보다 크거나 같은 가장 작은 인덱스 찾기
pos 보다 작거나 같은 가장 큰 인덱스 찾기
그 두 인덱스 값 빼기+1 -> 개수

 */
