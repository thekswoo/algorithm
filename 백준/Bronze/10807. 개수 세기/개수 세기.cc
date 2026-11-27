#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    int target;
    int cnt = 0;
    cin >> N;

    vector<int> arr;
    for (int i=0; i<N; i++) {
        int num;
        cin >> num;
        arr.push_back(num);
    }

    cin >> target;

    for (int i=0; i<N; i++) {
        if (arr[i] == target) {
            cnt++;
        }
    }

    cout << cnt;

}