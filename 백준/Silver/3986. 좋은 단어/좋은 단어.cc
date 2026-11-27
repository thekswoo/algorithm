#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main() {
    int N;
    cin >> N;
    int cnt = 0;
    cin.ignore();
    for (int j = 0; j < N; j++) {
        stack<char> stk;
        string str;
        getline(cin, str);
        for (int i = 0; i < str.length(); i++) {
            if (str[i] == 'A') {
                if (!stk.empty() && stk.top() == 'A') {
                    stk.pop();
                }
                else {
                    stk.push('A');
                }
            }
            if (str[i] == 'B') {
                if (!stk.empty() && stk.top() == 'B') {
                    stk.pop();
                }
                else {
                    stk.push('B');
                }
            }
        }
        if (stk.empty()) {
            cnt++;
        }

    }
    cout << cnt << '\n';
}