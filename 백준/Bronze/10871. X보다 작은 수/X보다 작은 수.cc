#include<iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N,X;
    vector<int> v;
    cin >> N >> X;

    for (int i=0; i<N; i++) {
        int num;
        cin >> num;
        if (num < X) {
            v.push_back(num);
        }
    }

    for (int i=0; i<v.size();i++) {
        cout << v[i] << " ";
    }


}