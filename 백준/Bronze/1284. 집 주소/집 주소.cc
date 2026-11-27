#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    while (true) {
        int num;
        cin >>num;
        if (num==0) break;
        int sum = 2; // 맨왼 , 맨오 ++
        int cnt = 1;
        while (num/10 != 0) {
            cnt++;
            int n = num % 10;
            if (n == 0) sum += 4;
            else if (n == 1) sum += 2;
            else sum += 3;
            num /= 10;
        }
        if (num == 0) sum += 4;
        else if (num == 1) sum += 2;
        else sum += 3;
        sum += cnt-1;
        cout << sum << '\n';
    }
    return 0;
}

