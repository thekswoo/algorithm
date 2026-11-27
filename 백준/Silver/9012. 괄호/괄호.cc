#include <iostream>
#include<stack>
using namespace std;

void run() {
    string s;
    int cnt=0;
    cin >> s;
    for (int i=0; i<s.size();i++) {
        if (cnt<0) {
            cout << "NO\n";
            return;
        }
        if (s[i] == '(') {
            cnt++;
        }
        else cnt--;


    }
    if (cnt != 0) cout << "NO\n";
    else cout << "YES\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        run();
    }

    return 0;
}

