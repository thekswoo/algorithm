#include<iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int cnt;
    cin >> cnt;

    long long int arr[101];
    arr[0] = 1;
    arr[1] = 1;
    arr[2] = 1;
    for (int i=0; i<cnt; i++) {
        int N;
        cin >> N;
        for (int j=3; j<N; j++) {
            arr[j] = arr[j-2] + arr[j-3];
        }
        cout << arr[N-1] << "\n";
    }
}