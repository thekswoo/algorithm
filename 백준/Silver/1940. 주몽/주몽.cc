#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N,M,num;
    int cnt = 0;
    vector<int> v1;
    vector<int> v2;


    cin >> N >> M;

    for (int i=0; i<N;i++) {
        cin >> num;
        v1.push_back(num);
    }
    sort(v1.begin(),v1.end()); //오름차순 정렬

    for (int i=0; i<v1.size();i++){
        for (int j = i + 1; j < N; j++) {
            if (v1[i] + v1[j] == M)
                cnt++;
        }
    }

    cout << cnt;
}