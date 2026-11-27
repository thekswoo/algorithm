#include <iostream>
using namespace std;

int main() {
    while (1) {
        string s;
        getline(cin, s);
        if (s == "#") {
            return 0;
        } else {
            int cnt = 0;
            for (auto c: s) {
                if (c == 'a' || c == 'e' ||
                    c == 'i' || c == 'o' || c == 'u' ||
                    c == 'A' || c == 'E' ||
                    c == 'I' || c == 'O' || c == 'U') {
                    cnt++;
                }
            }
            cout << cnt << '\n';
        }
    }
}
