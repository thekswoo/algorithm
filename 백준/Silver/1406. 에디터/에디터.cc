#include <iostream>
#include <list>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string str;
    cin >> str;

    list<char> L;

    for (auto i : str) {
        L.push_back(i);
    }

    auto t = L.end();

    int n;
    cin >> n;

    while (n--) {
        char opt;
        cin >> opt;

        if (opt == 'L') {
            if (t != L.begin())t--;
        }
        else if (opt == 'D') {
            if (t != L.end())t++;
        }
        else if (opt == 'B') {
            if (t != L.begin()) {
                t--;
                t = L.erase(t);
            }
        }
        else {
            char ch;
            cin >> ch;
            L.insert(t,ch);
        }
    }
    for (auto c : L) cout << c;
}