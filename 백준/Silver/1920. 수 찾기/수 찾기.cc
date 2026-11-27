#include<iostream>
#include <algorithm>
using namespace std;

int N,M;
int arr[100001];

void BinarySearch(int target) {
    int left = 0;
    int right = N-1;
    int mid;
    while (left <= right) {
        mid = (left + right)/2;
        if (arr[mid] == target) {
            cout << 1 << "\n";
            return;
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid -1;
        }
    }
    cout << 0 << "\n";
    return;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> N;

    for (int i=0; i<N;i++) {
        int Nnum;
        cin >> Nnum;
        arr[i]=Nnum;
    }

    sort(arr,arr+N);

    cin >> M;
    for (int i=0;i<M;i++) {
        int Mnum;
        cin >> Mnum;
        BinarySearch(Mnum);
    }

}