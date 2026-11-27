#include<iostream>
#include<string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int cnt[26];
    for (auto &i : cnt) {
        i = 0;
    }
    for (auto i : s) {
        for (char a='a'; a <= 'z'; a++) {
            if (i == a) {
                int index = (int)a-97;
                cnt[index]++;
            }
        }
    }

    for (auto i : cnt) {
        cout << i << ' ';
    }

}