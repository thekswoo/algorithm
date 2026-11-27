#include <iostream>
#include <string>
#include <algorithm>
#include <utility>
using namespace std;

bool compare(pair<int,string> a,pair<int,string> b) {
    return a.first < b.first;
}

int main() {
    int testcase;

    cin >> testcase;
    pair<int,string> arr[100000];

    for (int i=0; i<testcase; i++) {
        cin >> arr[i].first >> arr[i].second;
    }

    stable_sort(arr,arr+testcase,compare);

    for (int i=0; i<testcase; i++) {
        cout << arr[i].first << " " << arr[i].second << "\n";
    }
}