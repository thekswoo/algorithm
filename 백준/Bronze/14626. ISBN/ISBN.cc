#include <iostream>
#include <string>
using namespace std;

void func(string str) {
    int sum = 0;
    bool star_is_even = false;

    for (int i = 0; i < 13; i++) {
        if (str[i] == '*') {
            if (i % 2 == 0) {
                //*이 짝수 인덱스에 있는지
                star_is_even = true;
            }
        } else {
            if (i % 2 == 0) {
                //짝수 인덱스
                sum += str[i] - '0';
            } else {
                //홀수 인덱스
                sum += 3 * (str[i] - '0');
            }
        }
    }

    int ans = 10 - (sum % 10);

    if (!star_is_even) {
        for (int i = 0; i < 10; i++) {
            if ((sum + i * 3) % 10 == 0) {
                cout << i;
                return;
            }
        }
    }
    cout << ans;
}

int main() {
    string str;
    cin >> str;
    func(str);
}
