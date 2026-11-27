#include <iostream>
using namespace std;



int main() {
    int N,idx;
    int arr[4]={-1,1,0,0};

    cin >> N;

    while (N--) {
        int x,y;
        cin >> x >> y;
        if (arr[x] == 1 ||arr[y] == 1) {
            int tmp = arr[x];
            arr[x] = arr[y];
            arr[y] = tmp;
        }
    }

    for (int i=1; i<=3;i++) {
        if (arr[i] == 1) cout << i;
    }
    return 0;
}

