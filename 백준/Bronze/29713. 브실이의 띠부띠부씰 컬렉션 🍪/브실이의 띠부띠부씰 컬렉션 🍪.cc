#include <iostream>
using namespace std;

int arr[11];
// BRONZESILV(ER)

void run() {
    int N;
    cin >> N;
    while (N--) {
        char c;
        cin >> c;
        if (c == 'B')arr[0]++;
        if (c == 'R')arr[1]++; //2
        if (c == 'O')arr[2]++;
        if (c == 'N')arr[3]++;
        if (c == 'Z')arr[4]++;
        if (c == 'E')arr[5]++; //2
        if (c == 'S')arr[6]++;
        if (c == 'I')arr[7]++;
        if (c == 'L')arr[8]++;
        if (c == 'V')arr[9]++;
    }
    arr[1] /= 2;
    arr[5] /= 2;

    int min = 999999;
    for (int i = 0; i < 10; i++) {
        if (arr[i] < min) min = arr[i];
    }

    cout << min;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    run();

    return 0;
}
