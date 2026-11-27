#include<iostream>
using namespace std;



int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int x,y,w,h;
    cin >> x >> y >> w >> h;
    int arr[4] = {x,y,w-x,h-y};

    int min = 1000;
    for (int i=0; i<4; i++) {
        if (min > arr[i]) {
            min = arr[i];
        }
    }

    cout << min;
}