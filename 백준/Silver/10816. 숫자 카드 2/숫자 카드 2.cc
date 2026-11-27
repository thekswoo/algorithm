#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void Input(vector<int> &vec,int n) {
    for (int i=0; i<n; i++) { // 둘째줄 입력
        int num1;
        cin >> num1;
        vec.push_back(num1);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int N;
    int M;

    vector<int> v;

    cin >> N;
    Input(v,N);
    sort(v.begin(),v.end()); //오름차순 정렬

    cin >> M;

    for (int i=0; i<M;i++) {
        int target;
        cin >> target;

        cout << upper_bound(v.begin(),v.end(),target) - lower_bound(v.begin(),v.end(),target) << " ";
        
    }
}

