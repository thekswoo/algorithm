#include <iostream>
#include <queue>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testcase;
    priority_queue<int> plus_arr;
    priority_queue<int> minus_arr;

    cin >> testcase;

    while (testcase--) {
        int x;
        cin >> x;

        if (x == 0) {
            if (plus_arr.empty() && minus_arr.empty()) {
                cout << 0 << '\n';
            }
            else if (plus_arr.empty()) {
                cout << minus_arr.top() <<'\n';
                minus_arr.pop();
            }
            else if (minus_arr.empty()) {
                cout << -plus_arr.top() <<'\n';
                plus_arr.pop();
            }
            else {
                if (plus_arr.top() == minus_arr.top()) {
                    cout << minus_arr.top() << '\n';
                    minus_arr.pop();
                } else {
                    if (plus_arr.top() > minus_arr.top()) {
                        //top이 큰게 절댓값이 더 작음
                        cout << -plus_arr.top() << '\n';
                        plus_arr.pop();
                    } else {
                        cout << minus_arr.top() << '\n';
                        minus_arr.pop();
                    }
                }
            }
        } else {
            if (x > 0) {
                plus_arr.push(-x);
            } else {
                minus_arr.push(x);
            }
        }
    }
}
