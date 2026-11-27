#include <iostream>
using namespace std;



int main() {
    int num;
    cin >> num;
    int arr[10];
    for (int i=0; i<10; i++) {
        arr[i] = 0;
    }
    while (num/10 != 0) {
        int temp = num % 10;
        arr[temp]++;
        num /= 10;
    }

    arr[num]++;



    int BiggestNum = 0;
    for (int i=0; i<10; i++) {
        if (i == 6 || i == 9) {
            continue;
        }
        if (arr[i] > BiggestNum) {
            BiggestNum = arr[i];
        }
    }
    int SixandNine_Num;
    SixandNine_Num = ((arr[6]+arr[9])/2) + ((arr[6]+arr[9])%2);

    if (SixandNine_Num > BiggestNum) {
        BiggestNum = SixandNine_Num;
    }

    cout << BiggestNum;
}